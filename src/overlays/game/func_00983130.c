/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_00967560(u8 *);
s32 func_00997EB0(void);
extern u8 D_00591E4F[][2];
extern u8 D_00591E67[];
extern u8 D_00591F14[];

s32 func_00983130(u8 *p) {
    if (p[0x24] == 0 && func_00997EB0() != 0) {
        return 4;
    }
    if (D_00591F14[0] == 0 && func_00967560(p) != 0 && p[0x24] != 0) {
        return 2;
    }
    switch (p[0x16]) {
    case 7:
        if (p[0x1DD] == 1 && D_00591E67[p[0x12]] == 0) {
            return 1;
        }
        break;
    case 27:
        if (p[0] == D_00591E4F[p[0x13]][0] && p[0x24] != 0) {
            return 1;
        }
        break;
    }
    if (p[0] == D_00591E4F[p[0x13]][0]) {
        return 3;
    }
    return 0;
}
