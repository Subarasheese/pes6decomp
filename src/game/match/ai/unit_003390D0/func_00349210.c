/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { s32 now; s32 before; } Hist;
typedef struct {
    u8 cur;
    u8 prev;
    u8 lastTeam;
    u8 prevTeam;
    u8 same;
    u8 pad05[4];
    u8 cnt[2][4];
    u8 res11;
    u8 res12;
    u8 team;
    u8 pad14;
    u8 arg15;
    u8 pad16[2];
    Hist hist[2];
} Obj;

extern u8 D_00CBCDE1[];

u8 func_0030EA70(void);
s32 Pes6MatchContext_GetHalf(void);
void func_0030ED20(s32 *, u8);

s32 func_00349210(Obj *o, s32 a1, s32 v) {
    Hist *h;
    s32 r;
    s32 t;

    switch (D_00CBCDE1[0]) {
    case 0:
    case 1:
        t = 1;
        break;
    case 2:
        t = 2;
        break;
    case 3:
        t = 3;
        break;
    case 4:
        t = 4;
        break;
    default:
        goto skip;
    }
    v = t;
skip:
    h = &o->hist[o->team];
    h->before = h->now;
    h->now = v;
    o->same = (v == 2) & (h->before == v);
    switch (h->now) {
    case 3:
        func_0030ED20(&r, o->arg15);
        if (r != 1) {
            break;
        }
    case 4:
        o->prev = o->cur;
        o->cur = func_0030EA70();
        o->prevTeam = o->lastTeam;
        o->lastTeam = o->team;
        o->res12 = o->res11;
        o->res11 = h->now;
        o->cnt[o->team][Pes6MatchContext_GetHalf()]++;
        break;
    }
    return 1;
}
