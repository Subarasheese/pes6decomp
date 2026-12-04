/* compiler: mwcc-3.0.1b210 */
#include "pes6/texture_cache_binding.h"

s64 func_00147E00(s32 first, s32 second) {
    s64 bits;
    if (!first && !second)
        return 0;
    bits = func_00147D70(first);
    return bits | func_00147D40(second);
}
