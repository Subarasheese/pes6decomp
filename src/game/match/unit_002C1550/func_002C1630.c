/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_002C6130(s32);
s32 func_00C12C80(s32);
void *func_00C13280(s32);
s32 func_00C132B0(s32);
s32 func_00C132C0();
extern u8 D_003E9D51;

s32 func_002C1630(s32 arg0) {
    s32 ret;
    s32 flag;

    ret = 0;
    flag = 0;
    if (func_00C12C80(func_00C132C0()) != 0) {
        if ((*((u8 *)func_00C13280(arg0) + 5) & 3) == 3) {
            flag = D_003E9D51 == (((s32) (func_00C132B0(arg0) & 0xFF) >> 5) & 1);
        }
    }
    if (flag != 0) {
        arg0 = func_002C6130(arg0);
        if (arg0 != -1) {
            ret = D_003E9D51 == (((s32) (func_00C132B0(arg0) & 0xFF) >> 5) & 1);
        }
    }
    return ret;
}
