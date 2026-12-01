/* compiler: ee-gcc-2.96 */
#include "types.h"

extern void *D_006024F0;

void func_001191E0(s32 red, s32 green, s32 blue, s32 alpha) {
    u8 *state;
    state = D_006024F0;
    *(f32 *)(state + 0x70) = (f32)red * (1.0f / 128.0f);
    *(f32 *)((u8 *)D_006024F0 + 0x74) = (f32)green * (1.0f / 128.0f);
    state = D_006024F0;
    *(f32 *)(state + 0x78) = (f32)blue * (1.0f / 128.0f);
    *(f32 *)((u8 *)D_006024F0 + 0x7c) = (f32)alpha * (1.0f / 128.0f);
}
