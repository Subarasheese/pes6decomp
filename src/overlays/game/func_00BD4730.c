/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_speed_tier.h"

u16 D_00CB2418[7] = {0, 0x680, 0xd00, 0x1300, 0x1900, 0x1d00, 0x2000};

s32 func_00BD4730(PairedContext *ctx) {
    return pairedSpeedTier(ctx);
}
