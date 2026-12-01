/* compiler: ee-gcc-2.96 */
#include "types.h"

extern void *D_006024F0;

void func_001190E8(s32 x, s32 y) {
    u8 *state;
    state = (u8 *)D_006024F0;
    *(f32 *)(state + 0x60) = (f32)x;
    state = (u8 *)D_006024F0;
    *(f32 *)(state + 0x64) = (f32)y;
}
