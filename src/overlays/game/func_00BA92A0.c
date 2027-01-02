/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x12];
    u8 team;
    u8 pad13[0x240 - 0x13];
} Club;

typedef struct {
    u8 state;
    u8 team;
    u8 pad2[0xE];
    u8 id;
    u8 pad11[0x28 - 0x11];
} Slot;

extern Club Pes6MatchPlayers[];
extern Slot D_00592800[8];
extern u8 D_0059295B[];
extern s32 D_003EA770;

static inline void add_bit(s32 b) {
    D_003EA770 |= 1 << b;
}

void func_00BA92A0(s32 id) {
    Club *c;
    s32 key;
    s32 i;
    s32 st;
    Slot *e;

    c = &Pes6MatchPlayers[(id != 0xFF) ? id % 23 : 1];
    D_003EA770 = 0;
    key = D_0059295B[c->team];
    if (key != 0xFF) {
        D_003EA770 = 1 << key;
    }
    for (i = 0, e = D_00592800; i < 8; i++, e++) {
        st = e->state;
        if (st < 8) {
            if (id == e->id) {
                D_003EA770 = 1 << D_00592800[i].state;
                break;
            }
            if (c->team == e->team) {
                add_bit(st);
            }
        }
    }
    if (D_003EA770 == 0) {
        D_003EA770 = 0;
        D_003EA770 |= 0xFF;
    }
}
