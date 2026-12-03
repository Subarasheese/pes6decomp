/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

u16 D_00CB2418[7] = {0, 0x680, 0xd00, 0x1300, 0x1900, 0x1d00, 0x2000};

s32 func_00BD4730(PairedContext *ctx) {
    s32 tier = 0;
    s32 speed = ctx->actor->speed;
    do {
        if (D_00CB2418[(u8)tier] >= speed)
            break;
        tier++;
    } while (tier < 6);
    return tier;
}
