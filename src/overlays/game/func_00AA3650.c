/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u8 pad2[9];
} TeamPick;

typedef struct {
    u8 side;
    u8 pad1[0x13 - 1];
    u8 team;
    u8 pad14[0x158 - 0x14];
    u32 score[23];
    TeamPick picks[2];
} Match;

typedef struct {
    u8 a;
    u8 b;
} Pair;

typedef struct {
    u8 kind;
    u8 pad1[0x10C - 1];
    u16 dflt;
    u8 pad10E[0x128 - 0x10E];
    u16 bySide[2];
    u8 pad12C[0x240 - 0x12C];
} Club;

extern Pair D_00591E53[];
extern char D_00591E4C[];
extern Club Pes6MatchPlayers[];

u32 func_00AA3650(Match *m, u32 dflt, u32 limit) {
    Club *c;
    s32 i;
    u8 v;

    D_00591E53[m->team ^ 1].a = m->picks[m->team ^ 1].a;
    D_00591E53[m->team ^ 1].b = m->picks[m->team ^ 1].b;
    v = D_00591E53[m->team ^ 1].a;
    if (v != 0xFF) {
        i = v % 23;
    } else {
        i = 1;
    }
    c = &Pes6MatchPlayers[i];
    if (m->score[c->kind] < limit) {
        if (m->side != *(u8 *)D_00591E4C) {
            dflt = c->dflt;
        } else {
            dflt = c->bySide[m->side];
        }
    }
    return dflt;
}
