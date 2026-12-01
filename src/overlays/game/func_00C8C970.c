/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u32 D_00CCD550[];

s32 func_00C8C970(s32 group, s32 bit) {
    u32 *flags = &D_00CCD550[group];

    *flags |= 1u << bit;
    return 0;
}
