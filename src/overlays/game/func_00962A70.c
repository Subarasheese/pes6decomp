/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x68];
    u8 left : 1;
    u8 pad69[0x84 - 0x69];
    u8 : 3;
    u8 role : 3;
    u8 pad85[0x348 - 0x85];
} Slot;

typedef struct {
    Slot s[32];
} Team;

typedef struct {
    u8 pad0[0x11];
    u8 idx;
    u8 team;
    u8 pad13;
    s16 dir;
    u8 pad16[0x10];
    u16 x;
    u8 pad28[2];
    u16 ang;
    u8 pad2c[0xE8 - 0x2C];
    f32 spd;
} Obj;

extern Team Pes6MatchSquads[];

u16 func_009B3070(u16, u16);

u8 func_00962A70(Obj *p) {
    u8 r = 0;

    if (Pes6MatchSquads[p->team].s[p->idx].role >= 7) return 0;
    if (!(Pes6MatchSquads[p->team].s[p->idx].left & 1)) {
        if (p->spd * p->dir < 0.0f) r = 1;
    } else {
        if (!(p->spd * p->dir <= 0.0f)) r = 1;
    }
    if (func_009B3070(p->x, p->ang) < 0x2000) goto done;
    if (func_009B3070(p->x, p->ang + 0x8000) < 0x2000) {
        r = r ^ 1;
        goto done;
    }
    return 0;
done:
    return r;
}
