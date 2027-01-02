/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad00[6];
    u8 level;
} Info;

extern s32 func_00BBB8C0(s32);
extern s32 func_009A0270(void);
extern u8 D_00591EF6[];
extern u8 D_00591EF8[];
extern u8 D_00591BC3[];

s8 func_00C2E6A0(Info *info, s32 side, u8 *chance, u8 *table) {
    u8 v = info->level;
    s32 idx;
    u8 r;
    u8 *e;
    s32 i;

    if (v < 0) {
        v = 0;
    } else if (v >= 5) {
        v = 4;
    }
    idx = v;
    if (func_00BBB8C0(100) >= chance[idx]) {
        return -1;
    }
    if (table == NULL) {
        return 1;
    }
    r = func_009A0270();
    e = table + idx * 7;
    for (i = 0; i < 7; i++, e++) {
        if (r > *e) {
            break;
        }
    }
    if (i < D_00591BC3[0] - (D_00591EF6[side] + D_00591EF8[side])) {
        return i;
    }
    return -1;
}
