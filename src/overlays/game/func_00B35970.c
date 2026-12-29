/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_00BBB990(u16, s32);
s32 func_00BBB9C0(u16, s32);
extern char D_00591BE4[];
extern char D_00591BEC[];

void func_00B35970(void **arg0, void *arg1, f32 fparg0) {
    void *temp_a0;
    s32 var_s2;

    temp_a0 = *arg0;
    var_s2 = (u32) ((f32) (M2C_FIELD(temp_a0, s32 *, 0x1C) * (s32) ((f32) (u32) (*(u8 *)D_00591BE4) * fparg0)) / (*(f32 *)D_00591BEC));
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(*arg0, f32 *, 0xE0) + (f32) func_00BBB990(M2C_FIELD(temp_a0, u16 *, 0x28), var_s2));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(*arg0, f32 *, 0xE8) + (f32) func_00BBB9C0(M2C_FIELD(*arg0, u16 *, 0x28), var_s2));
}
