/* compiler: ee-gcc-2.96-Os */
#include "types.h"

extern void *D_006024F0;

void func_00119180(f32 scale) {
    *(f32 *)((u8 *)D_006024F0 + 0x58) = scale;
    *(s32 *)((u8 *)D_006024F0 + 0x18) = 1;
}
