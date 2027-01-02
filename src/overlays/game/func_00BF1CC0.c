/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad00[0x2D];
    u8 kickingFoot; /* 0x2D */
} Pes6ClipMotion;

typedef struct {
    u8 pad00[4];
    Pes6ClipMotion *motion; /* 0x04 */
    u8 pad08[9];
    u8 slot;        /* 0x11 */
    u8 team;        /* 0x12 */
    u8 pad13[5];
    s16 action;     /* 0x18 */
    u8 pad1A[0xC];
    u16 heading;    /* 0x26 */
    u16 movementAngle; /* 0x28 */
    u8 pad2A[2];
    u16 heading2C;  /* 0x2C */
    u8 pad2E[0x20];
    u8 field4E;     /* 0x4E */
} Pes6ClipActor;

u16 func_00BC13A0(s32 kind);
void func_00209A00(Pes6ClipMotion *motion, u16 clip, s32 frame);
void func_00207390(Pes6ClipMotion *motion, s32 ticks);

void func_00BF1CC0(Pes6ClipActor *a) {
    func_00209A00(a->motion, func_00BC13A0(0x17), 0);
    func_00207390(a->motion, 4);
    a->movementAngle = a->heading;
    a->field4E = 0;
    a->motion->kickingFoot =
        pes6LineupKickingFoot(&Pes6MatchSquads[a->team].setupPlayers[a->slot].current);
    a->heading2C = a->heading;
    a->action = 6;
}
