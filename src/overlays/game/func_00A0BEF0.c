/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

typedef struct { u8 pad0[3]; u8 size; } Shape;
typedef struct { u8 pad0[4]; Shape *shape; u8 pad8[0x30]; f32 dist; } Target;
typedef struct { u8 pad0[4]; Target *target; u8 pad8[0x1C]; u8 kind; } Ctx;

extern u8 D_005926FD[];
extern u8 D_005926FE[];
extern u8 D_00CBCC62[];
extern u8 D_00CBD269[];
extern u8 D_00591BBC[];

u8 Pes6MatchFlow_GetState(s32);
s32 func_00BC2B50(Pes6MatchPlayer *, s32, s32);
s32 func_00A0C040(Ctx *, Target *);

static inline s32 CanAct(void) {
    if (D_005926FD[0] == 1) {
        if (D_00CBCC62[0] == 0 && D_005926FE[0] == 5) {
            if (func_00BC2B50(&Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00CBD269[0])], 2, 0)) {
                return 1;
            }
        }
        return 0;
    }
    if (Pes6MatchFlow_GetState(1) == 5) {
        return 0;
    }
    return 1;
}

s32 func_00A0BEF0(Ctx *c) {
    s32 ok;
    Target *t;
    s32 n;

    ok = CanAct();
    if (!ok) {
        return 0;
    }
    t = c->target;
    n = t->shape->size * 2;
    if (n == 0) {
        return 0;
    }
    if (c->kind == 1 && D_00591BBC[0] < 2) {
        return 0;
    }
    if (t->dist <= (f32)n) {
        return 0;
    }
    return func_00A0C040(c, t);
}
