/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad000[0x13];
    u8 side;            /* 0x13 */
    u8 pad014[0x1A0];
    u8 lineup[2][11];   /* 0x1B4, by side */
} Pes6LineupOwner;

typedef struct {
    Pes6LineupOwner *owner;
} Pes6LineupCtx;

Pes6MatchPlayer **func_00B2A420(u8 slot);

s32 func_00B356D0(Pes6LineupCtx *ctx, u16 value, s32 count) {
    s32 found = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        Pes6LineupOwner *o = ctx->owner;

        u16 h = (*func_00B2A420(o->lineup[o->side][i]))->info->unk30;

        if (h == value) {
            found = 1;
        }
    }
    return found;
}
