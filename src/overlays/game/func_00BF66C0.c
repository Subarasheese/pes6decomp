/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[3];
    u8 side;
} Sub;

typedef struct {
    Sub *sub;
    u8 pad4[0x2C];
    u16 kind;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
    u8 pad8[0x240 - 8];
} MP;
extern MP Pes6MatchPlayers[];

s32 func_009A04F0(void);
s32 func_00BBB8C0(s32);
s32 func_00BC2B50(MP *, s32, s32);
extern char D_00591BE4[];
extern char D_00591E14[];
extern char D_005922EA[];
extern char D_0059237C[];
extern char D_005926FE[];
extern char D_00CBD269[];

s32 func_00BF66C0(void) {
    s32 t;
    MP *base;
    MP *m;
    u16 k;

    if (func_009A04F0()) {
        return 0;
    }
    if ((*(s32 *)D_00591E14) == (u32)(*(u8 *)D_00591BE4) >> 1 && (*(u16 *)D_005922EA) <= 0) {
        if ((*(u8 *)D_00CBD269) != 0xFF) {
            t = (*(u8 *)D_00CBD269) % 23;
        } else {
            t = 1;
        }
        base = Pes6MatchPlayers;
        m = &base[t];
        if (func_00BBB8C0(100) < 20 && (*(u8 *)D_005926FE) == 5 && (*(u8 *)D_0059237C) == 0) {
            k = m->info->kind;
            if (k != 0x465 && k != 0x446 && base->info->sub->side == 1) {
                if (func_00BC2B50(m, 2, 0)) {
                    return 1;
                }
            }
        }
    } else {
        return 0;
    }
    return 0;
}
