/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u32 func_00208310(s32);
extern f32 *D_003E74CC;

s32 func_009F4B70(s32 arg0, s32 arg1, f32 fparg0) {
    f32 temp_f2;
    f32 var_f1;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(func_00208310(arg0 & 0xFFFF), u16 *, 8) * 2;
    temp_f2 = *D_003E74CC;
    if (fparg0 != temp_f2) {
        var_v0 = 1;
        var_f1 = 0.0f;
        do { var_f1 += fparg0; if (!(var_f1 <= ((f32) (temp_v1 - arg1) - (temp_f2 / 2.0f)))) break; var_v0 += 1; } while (var_v0 < 0xFF);
    } else {
        { f32 x = (f32) (temp_v1 - arg1); var_v0 = (s32) ((x + (temp_f2 / 2.0f)) / temp_f2); }
    }
    return var_v0;
}
