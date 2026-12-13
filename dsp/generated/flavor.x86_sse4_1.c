
/* starch generated code. Do not edit. */

#define STARCH_FLAVOR_X86_SSE4_1

#include "starch.h"

#define STARCH_SYMBOL(_name) starch_ ## _name ## _ ## x86_sse4_1
#define STARCH_IMPL(_function,_impl) starch_ ## _function ## _ ## _impl ## _ ## x86_sse4_1

#include "../impl/count_above_u16.generic.c"
#include "../impl/count_above_u16.sse4_1.c"
#include "../impl/demod2400x.generic.c"
#include "../impl/find_peaks.generic.c"
#include "../impl/magnitude_power_uc8.generic.c"
#include "../impl/magnitude_sc16.generic.c"
#include "../impl/magnitude_sc16q11.generic.c"
#include "../impl/magnitude_uc8.generic.c"
#include "../impl/mean_power_u16.generic.c"
#include "../impl/weakest_bits.generic.c"
