/*
 * Count samples >= threshold using SSE4.1 unsigned min and POPCNT.
 *
 * min_epu16(v, threshold) == threshold exactly when v >= threshold,
 * so the compare mask has both bytes of each matching word set.
 */

#include <emmintrin.h>
#include <smmintrin.h>

#ifndef __SSE4_1__
#error "count_above_u16.sse4_1.c requires -msse4.1"
#endif

void STARCH_IMPL(count_above_u16, sse4_1) (const uint16_t * restrict in, unsigned len, uint16_t threshold, unsigned *out_count)
{
    const __m128i thresh = _mm_set1_epi16((short) threshold);
    unsigned count = 0;

    while (len >= 8) {
        __m128i v = _mm_loadu_si128((const __m128i *) in);
        __m128i is_above = _mm_cmpeq_epi16(_mm_min_epu16(v, thresh), thresh);
        unsigned mask = (unsigned) _mm_movemask_epi8(is_above);

        count += (unsigned) __builtin_popcount(mask) / 2;
        in += 8;
        len -= 8;
    }

    while (len--) {
        if (*in++ >= threshold)
            ++count;
    }

    *out_count = count;
}
