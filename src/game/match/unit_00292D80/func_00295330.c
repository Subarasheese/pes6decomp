/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 Pes6Math_Atan2Fixed(s32, s32);
extern char Pes6Wind_Vector[];
f32 func_00295330(void) {
    f32 *p = (f32 *)Pes6Wind_Vector;
    u32 t = Pes6Math_Atan2Fixed((s32)(-1000.0f * p[1]), (s32)(1000.0f * p[0])) & 0xFFFF;
    return 6.2831855f * ((f32)t / 65536.0f);
}
