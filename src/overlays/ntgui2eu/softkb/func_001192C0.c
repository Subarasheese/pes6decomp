/* compiler: ee-gcc-2.96 */
#include "types.h"

extern void *D_006024F0;

void func_001192C0(s32 corner, s32 red, s32 green, s32 blue, s32 alpha) {
    u8 *state;
    *(s32 *)((u8 *)D_006024F0 + corner * 16 + 0x80) = red;
    state = (u8 *)D_006024F0;
    *(s32 *)(state + corner * 16 + 0x84) = green;
    state = (u8 *)D_006024F0;
    *(s32 *)(state + corner * 16 + 0x88) = blue;
    state = (u8 *)D_006024F0;
    *(s32 *)(state + corner * 16 + 0x8c) = alpha;
}
