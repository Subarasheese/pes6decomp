/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_00BC71E0(s32, u8, u8, s32, s32, s32);
extern s32 D_003E758C;
extern u8 D_00592701[]; extern u8 D_005924B8[];

s32 func_00BC71B0(void) {
    return func_00BC71E0(D_003E758C, D_00592701[0], D_005924B8[0], 0x5A, 0, 0);
}
