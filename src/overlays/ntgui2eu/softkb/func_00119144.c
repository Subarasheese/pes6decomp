/* compiler: ee-gcc-2.96-Os */
#include "types.h"

extern void *D_006024F0;

void func_00119144(f32 spacing) {
    *(s32 *)((u8 *)D_006024F0 + 0x3c) = (s32)(spacing - 0.0f);
    *(s32 *)((u8 *)D_006024F0 + 0x18) = 1;
}
