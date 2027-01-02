/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xD4];
    u8 zone[8];
} Field;

extern Field D_00CB52A0;

u16 func_00952910(s32 unused, u16 dir) {
    u16 base;
    u16 res;
    s32 i;
    u16 d;
    s32 best;
    s32 v;

    best = 100;
    base = (dir + 0x1000) & 0xE000;
    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            d = base;
            break;
        case 1:
            d = base - 0x2000;
            break;
        case 2:
            d = base + 0x2000;
            break;
        }
        v = D_00CB52A0.zone[(u16)(((d + 0x1000) & 0xE000) / 0x2000)];
        if (v < best) {
            best = v;
            res = d;
        }
    }
    return res;
}
