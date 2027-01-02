/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[8];
    u16 last;
    u8 padA[2];
    u8 kind;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
} Unit;

extern s32 func_00BBB8C0(s32);
extern u16 D_003E7A50[2];
extern u16 D_003E7A54[2];
extern u16 D_00C9E900[];
extern u16 D_00C9E910[];

u16 func_00BD33F0(Unit *u) {
    u16 r;
    s32 n;
    u16 *tbl;

    r = 0;
    n = 0;
    tbl = 0;
    switch (u->info->kind) {
    case 1:
        tbl = D_003E7A50;
        n = 2;
        break;
    case 2:
        tbl = D_00C9E900;
        n = 3;
        break;
    case 3:
        tbl = D_00C9E910;
        n = 11;
        break;
    case 4:
        tbl = D_003E7A54;
        n = 2;
        break;
    }
    if (tbl != 0 && n != 0) {
        do {
            r = tbl[func_00BBB8C0(n)];
        } while (n > 1 && r == u->info->last);
    }
    return r;
}
