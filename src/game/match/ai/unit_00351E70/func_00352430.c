/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
void Pes6Job_SetDone(void *);
s32 func_00BD9AA0(void);
s32 func_00C7EF80(s32);
extern s8 D_003E9FA0;
extern s32 D_003E9FA8;
s32 func_00352430(s32 **arg0) {
    if (func_00BD9AA0() != 0) return 0;
    if (D_003E9FA8 == 1) {
        if (func_00C7EF80(0) != 0 || func_00C7EF80(1) != 0) return 0;
    }
    D_003E9FA0 = 0;
    D_003E9FA8 = 3;
    *arg0[0x12] = 0;
    Pes6Job_SetDone(arg0);
    return 1;
}
