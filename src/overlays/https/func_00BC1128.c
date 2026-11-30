/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/stack_usage.h"

extern u32 D_00C3F1F0;
extern s32 D_00CC9630;
extern s32 D_00CC9634;

s32 func_00BC1128(u32 stackPosition, const char *file, s32 line, s32 hit) {
    if (stackPosition < (u32)D_00C3F1F0) {
        D_00C3F1F0 = stackPosition;
        D_00CC9638 = file;
        D_00CC9630 = line;
        D_00CC9634 = hit;
    }
    return 0;
}
