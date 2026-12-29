/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_0027B5C0(s32);
extern void func_0027C230(s32, s32);
extern void func_0027CD00(s32);
extern void func_00297C40(s32, s32);
extern void func_00297D10(s32);
extern s32 D_00C9E740[][2];

void func_00BA9920(s32 arg0) {
    func_0027CD00(0xB);
    switch (arg0) {
    case 0:
        func_00297D10(D_00C9E740[arg0][0]);
        func_0027C230(func_0027B5C0(0x25), 2);
        break;
    case 1:
        break;
    case 2:
        func_00297C40(D_00C9E740[arg0][0], 0);
        break;
    }
    func_0027CD00(0xC);
}
