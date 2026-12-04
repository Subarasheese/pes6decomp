/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"

extern u16 D_00CB2418[7];

s32 func_00BD44E0(PairedContext *ctx, u8 group) {
    s32 result = 1;
    s32 target = D_00CB2418[group];
    s32 speed = ctx->actor->speed;

    if (speed < target * 9 / 10)
        result = 0;
    else if (speed > target * 11 / 10)
        result = 2;
    return result;
}
