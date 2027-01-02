/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void *memset(void *, s32, u32);

extern s32 D_003E9F8C;
extern u8 D_003E9F90;
extern u8 D_003E9F94;
extern u8 D_003E9F98;
extern u8 D_003E9FA0;
extern u8 D_003E9FA4[4];
extern s32 D_003E9FA8;
extern u8 D_003E9FAC;
extern u8 D_003E9FB0;
extern u8 D_003E9FB1;

s32 func_00357090(s32 mode) {
    switch (mode) {
    case 1:
        D_003E9FB0 = 0xFF;
        D_003E9FA8 = 3;
        D_003E9FB1 = 0xFF;
        D_003E9FAC = 0;
        D_003E9FA0 = 0;
        D_003E9F94 = 0;
        D_003E9F90 = 0;
        D_003E9F98 = 0;
        D_003E9F8C = 0;
        memset(D_003E9FA4, 0xFF, 4);
        break;
    case 2:
        D_003E9FB0 = 0xFF;
        D_003E9FB1 = 0xFF;
        D_003E9F98 = 0;
        D_003E9FA0 = 0;
        D_003E9F8C = 0;
        memset(D_003E9FA4, 0xFF, 4);
        break;
    }
    return 1;
}
