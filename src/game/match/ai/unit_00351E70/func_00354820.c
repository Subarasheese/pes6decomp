/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_003E9FA8;
extern u8 D_003E9FA4[8];
extern u8 D_003E9FAC;
extern u8 D_003E9FB0;
extern u8 D_003E9FB1;

s32 func_00BD9AA0(void);
s32 func_00C22520(void);
void func_00311EF0(u8 *idx);
s32 func_00C7EF80(s32 port);
u8 func_0030EA70(void);
void func_00353BD0(void);

s32 func_00354820(u32 *flags, u32 *fn) {
    u8 idx;
    s64 mode;

    if (func_00BD9AA0() != 0) {
        if (func_00C22520() == 0) {
            return 0;
        }
        func_00311EF0(&idx);
        mode = 2;
        D_003E9FA8 = mode;
    } else if (func_00C7EF80(0) != 0) {
        mode = 1;
        idx = 0;
        D_003E9FA8 = mode;
    } else if (func_00C7EF80(1) != 0) {
        mode = 1;
        idx = mode;
        D_003E9FA8 = mode;
    } else {
        return 0;
    }
    if ((s32)mode != 3) {
        *fn = (u32)func_00353BD0;
        *flags = 0x80000028;
        D_003E9FB1 = D_003E9FB0;
        D_003E9FB0 = idx;
        D_003E9FA4[idx * 2 + 1] = D_003E9FA4[idx * 2];
        D_003E9FA4[idx * 2] = func_0030EA70();
        D_003E9FAC++;
        return 1;
    }
    return 0;
}
