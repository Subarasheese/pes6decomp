/* compiler: ee-gcc-2.96 */
#include "types.h"

extern void *D_006024F0;

void func_001192F8(s32 red, s32 green, s32 blue, s32 alpha) {
    u8 *state;
    state = (u8 *)D_006024F0;
    *(s32 *)(state + 0xc0) = red;
    *(s32 *)((u8 *)D_006024F0 + 0xc4) = green;
    state = (u8 *)D_006024F0;
    *(s32 *)(state + 0xc8) = blue;
    *(s32 *)((u8 *)D_006024F0 + 0xcc) = alpha;
}
