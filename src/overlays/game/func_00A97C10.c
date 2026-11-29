/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_00A97C10(s32 value, s32 divisor) {
    if (divisor <= 0)
        return value;
    return value / divisor;
}
