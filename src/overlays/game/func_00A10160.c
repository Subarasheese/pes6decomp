/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x2D];
    u8 left;
    u8 pad2E[2];
    u16 action;
} Info;

typedef struct {
    u8 pad0[4];
    Info *info;
    u8 pad8[9];
    u8 slot;
    u8 team;
    u8 pad13[0x1D];
    u16 angle;
    u8 pad32[0x1E];
    u8 flags;
} Unit;

typedef struct {
    u8 pad0[0x9E];
    u8 ability;
    u8 pad9F[0x348 - 0x9F];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

extern Squad Pes6MatchSquads[];
extern char D_00591E7C[];
u16 func_0099DFF0(Unit *);

void func_00A10160(Unit *u) {
    Info *info = u->info;
    u16 act = info->action;
    s32 dir;
    u16 a;
    if (act != 0x56 && act != 0x55) {
        SquadPlayer *p = &Pes6MatchSquads[u->team].players[u->slot];
        if ((p->ability & 0x7F) >= 0x55) {
            dir = info->left == 0 ? 1 : -1;
            a = u->angle - (dir << 13);
            if (*(s32 *)D_00591E7C == 0) {
                goto done;
            }
            if (a == func_0099DFF0(u)) {
                u->flags |= 2;
                goto done;
            }
        }
    }
    return;
done:
    return;
}
