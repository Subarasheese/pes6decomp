/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern s32 func_002079F0(PairedPlayback *, s32);
extern s32 func_00C37700(s32);
extern u8 func_00C37760(s32, s32);

s32 func_00B8B4F0(PairedContext *ctx) {
    s32 ready = 0;
    switch (D_00CBCAD1[0]) {
    default:
        ready = 1;
        break;
    case 9:
        if (func_00C37700(ctx->control->patternId) == 3) {
            if (func_002079F0(ctx->actor->playback, 9772)) {
                func_00209A00(ctx->actor->playback, 0x59b, 0);
                ready = 1;
            }
        } else {
            ready = 1;
        }
        break;
    case 0x72:
        if (func_002079F0(ctx->actor->playback, 9999)) {
            PairedContext *partner = func_00B2A420((u8)func_00C37760(ctx->control->patternId, 1));
            func_00209A00(ctx->actor->playback, 0x59b, 0);
            func_00209A00(partner->actor->playback, 0x59d, 0);
            ready = 1;
        }
        break;
    }
    return ready;
}
