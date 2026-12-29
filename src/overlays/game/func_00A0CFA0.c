/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_009B3070(s32, u16);

typedef struct { char pad[0x30]; u16 id; } Sub;
typedef struct {
    char pad0[4]; Sub *sub; char pad8[0x14]; s32 x; char pad20[8]; u16 h; char pad2a[0x32]; u8 n;
} Obj;

s32 func_00A0CFA0(Obj *arg0, s32 arg1, s32 arg2) {
    s32 v;

    v = func_009B3070(arg2, arg0->h) & 0xFFFF;
    if (v > 0x1400) {
        switch (arg0->sub->id) {
        case 0xC7:
        case 0xC6:
        case 0x33:
        case 0x34:
            if ((arg1 & 0xFFFF) <= 0x1400) {
                goto L2;
            }
            return 1;
        case 0x6D:
        case 0x6E:
        case 0x67:
        case 0x68:
            if (arg0->x < 0x1100 - arg0->n * 12) {
                break;
            }
            if (v <= 0x4000) {
                break;
            }
        default:
            if (arg0->x < 0x400 && (arg1 & 0xFFFF) <= 0x1400) {
                return 0;
            }
            if ((arg1 & 0xFFFF) > 0x800) {
                return 1;
            }
        L2:
            return 0;
        }
        return 0;
    }
    return 0;
}
