/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x11];
    u8 slot;
    u8 team;
    u8 pad13[0x22D];
} Member;

typedef struct {
    f32 x;
    f32 y;
} Pair;

typedef struct {
    Pair v[18];
} PairRow;

u8 func_00C17E10(u8 team, u8 slot);
extern Member Pes6MatchPlayers[];
extern PairRow D_00CCBA20[];

static inline s32 member_index(u8 id) {
    if (id != 0xFF) {
        return id % 23;
    }
    return 1;
}

s32 func_00C5A6D0(u8 id) {
    f32 r = 0.0f;
    Member *m;
    u8 k;

    if (id != 0xFF) {
        m = &Pes6MatchPlayers[member_index(id)];
        k = func_00C17E10(m->team, m->slot);
        if (k != 0xFF) {
            r = D_00CCBA20[m->team].v[k].x;
        }
    }
    return r;
}
