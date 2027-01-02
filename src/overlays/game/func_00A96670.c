/* compiler: mwcc-3.0.1b151 */
#include "pes6/training_motion.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x114];
    u16 value[1]; /* 0x128, by player id */
} Pes6PlayerValues;

u16 func_00A96670(Pes6PlayerValues *p) {
    s32 slot = (p->side ^ 1) * 2;
    Pes6MatchPlayer *pl = Pes6MatchPlayer_Get(D_00591E4F[slot]);

    if (pl->role == 0x10) {
        pl = Pes6MatchPlayer_Get(D_00591E50[slot]);
    }
    return p->value[pl->id];
}
