/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 team;
    u8 pad14[0x240 - 0x14];
} MP;
extern MP Pes6MatchPlayers[];

typedef struct {
    u8 pad0[8];
    u8 id;
    u8 pad9[0x37];
} Rec;
extern Rec *Pes6BallOwnerRecord;

s32 func_00992380(u8 *arg) {
    Rec *rec = Pes6BallOwnerRecord;
    u8 first = rec->id;
    u8 o;
    s32 a;
    s32 b;
    s32 i;

    if (first == 0) {
        return 0;
    }
    if (*arg != 0xFF) {
        a = *arg % 23;
    } else {
        a = 1;
    }
    if (first != 0xFF) {
        b = first % 23;
    } else {
        b = 1;
    }
    if (Pes6MatchPlayers[b].team == Pes6MatchPlayers[a].team) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        o = rec[i].id;
        if (o != 0 && o != 0xFF) {
            if (*arg != 0xFF) {
                a = *arg % 23;
            } else {
                a = 1;
            }
            if (o != 0xFF) {
                b = o % 23;
            } else {
                b = 1;
            }
            if (Pes6MatchPlayers[b].team == Pes6MatchPlayers[a].team) {
                u8 r = rec[i].id;

                return r == *arg;
            }
        }
    }
    return 0;
}
