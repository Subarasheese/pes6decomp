/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[4];
    s32 state;
    u8 owner;
    u8 pad9[0x1C];
    u8 kind;
} BallOwner;

typedef struct {
    u8 pad0[0x12];
    u8 id;
    u8 pad13[0x240 - 0x13];
} MatchPlayer;

extern BallOwner *Pes6BallOwnerRecord;
extern char Pes6MatchPlayers[];

extern void func_00256250(u8, s32, BallOwner *, s32);

void func_00997260(void) {
    s32 on = 0;
    s32 mode = 0;
    BallOwner *b = Pes6BallOwnerRecord;
    s32 i;

    switch (b->state) {
    case 1:
        switch (b->kind) {
        case 5:
        case 7:
        case 12:
        case 10:
        case 6:
            on = 1;
            break;
        }
        break;
    case 2:
    case 3:
        on = 1;
        break;
    case 4:
        on = 1;
        mode = 2;
        break;
    }
    if (on) {
        if (b->owner != 0xFF) {
            i = b->owner % 23;
        } else {
            i = 1;
        }
        func_00256250(((MatchPlayer *)Pes6MatchPlayers)[i].id, mode, b, on);
    }
}
