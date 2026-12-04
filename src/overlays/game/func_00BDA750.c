/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"
#include "pes6/match_clip_playback.h"

extern s32 Pes6File_AllChannelsIdle(void);
extern void func_00BDAA90(PairedContext *ctx);

void func_00BDA750(PairedContext *ctx) {
    s32 percent = 0;
    u8 mirrored;
    u32 distance;
    switch (D_00CBCAD1[0]) {
    case 108:
        mirrored = !func_00B35C60(ctx);
        break;
    default:
        mirrored = func_00B35C60(ctx);
        break;
    }
    switch (D_00CBCAD1[0]) {
    case 104:
    case 105:
    case 106:
        percent = 0;
        break;
    case 107:
        percent = 4444;
        break;
    case 108:
        percent = 9444;
        break;
    case 109:
        percent = 8500;
        break;
    case 110:
        percent = 270;
        break;
    case 111:
        percent = 5555;
        break;
    }
    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    distance = setPieceAimDistanceSquared(ctx);
    if (distance < 1792u * 1792u) {
        func_00BE2800(ctx);
    } else if (distance < 4352u * 4352u && (ctx->control->state & 0x20)) {
        s32 group;
        switch (D_00CBCAD1[0]) {
        case 110:
            group = 2;
            break;
        default:
            group = 4;
            break;
        }
        func_00BD3BE0(ctx, (u8)group);
        func_00BD3BA0(ctx, 5, 0);
    } else if (Pes6File_AllChannelsIdle() && distance < 3072u * 3072u && ctx->control->mode12 == 4) {
        s32 frame;
        PairedPlayback *playback = ctx->actor->playback;
        if (playback->mirrored != mirrored)
            percent = (percent + 5000) % 10000;
        frame = func_00207AC0(playback->clip, percent, 0, playback->rate);
        if (func_00207D80(ctx->actor->playback, (s32)((f32)frame - ctx->actor->playback->rate)) ||
            distance < 2048u * 2048u) {
            func_00B364D0(2);
            ctx->actor->playback->mirrored = mirrored;
            ctx->actor->action = 199;
            func_00BDAA90(ctx);
        }
    }
}
