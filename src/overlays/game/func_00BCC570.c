/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[7];
    u8 roster[0x84];
} TeamInfo;

typedef struct {
    u8 pad0[0x14];
    u8 out;
    u8 pad15[0xBF];
    u8 active;
    u8 padD5[2];
    u8 sent;
    u8 padD8[0x270];
} PlayerSlot;

typedef struct {
    PlayerSlot p[32];
} TeamSlots;

u8 func_00292D50(void);
extern TeamInfo D_00591A90[];
extern u8 D_00591BC3[];
extern u8 D_00591EF8[];
extern TeamSlots Pes6MatchSquads[];

s32 func_00BCC570(s32 team) {
    s32 limit;
    s32 count;
    s32 n;
    s32 i;
    PlayerSlot *p;

    limit = D_00591BC3[0] - D_00591EF8[team];
    count = 0;
    n = func_00292D50();
    for (i = 11; i < n; i++) {
        p = &Pes6MatchSquads[team].p[D_00591A90[team].roster[i]];
        if (p->active && !p->out && !p->sent) {
            count++;
        }
    }
    return count < limit ? count : limit;
}
