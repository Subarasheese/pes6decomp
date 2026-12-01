/* compiler: mwcc-3.0.1b151-sdata4-merged-sections */
#include "pes6/set_piece_rotation.h"

extern u8 D_00CBCD8D[], D_00CBCD83[], D_00CBCAD3[];
extern void func_00B2ACF0(PairedContext *), func_00B364D0(s32), func_00B364E0(void);
extern s32 func_00207D10(PairedPlayback *);
extern void func_00208610(PairedPlayback *), func_00B9E5D0(PairedContext *);
extern void func_00B84580(PairedContext *, s32, s32);

void func_00B88530(PairedContext *ctx) {
    u32 opening[2] = { 56, 88 };
    u32 ending[2] = { 128, 152 };
    u16 clip;

    func_00B2ACF0(ctx);
    if (D_00CBCD8D[0] > 0) {
        PairedContext *partner = func_00B2A420(D_00CBCD83[0]);
        if (!ctx->actor->repeats) {
            if (partner->control->distance < 24)
                ctx->actor->repeats = 1;
            else if (func_00207D80(ctx->actor->playback, opening[0]))
                func_00209A00(ctx->actor->playback, 0x528, (u16)opening[1]);
        } else if (func_00207D80(ctx->actor->playback, opening[1])) {
            --ctx->actor->repeats;
            if (partner->control->distance < 32) {
                func_00209A00(ctx->actor->playback, 0x528, (u16)opening[0]);
                ++ctx->actor->repeats;
            }
        }
    }
    if (func_00207D80(ctx->actor->playback, ending[1])) {
        PairedPlayback *playback = ctx->actor->playback;
        func_00209A00(playback, playback->clip, (u16)ending[0]);
    }
    if (func_00207D80(ctx->actor->playback, opening[1])) {
        D_00CBCAD1[0] = 5;
        func_00B364E0();
        ctx->actor->repeats = 0;
    } else if (func_00207D80(ctx->actor->playback, ending[0])) {
        ctx->actor->repeats = 1;
        ctx->actor->action = 0x14;
    } else if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
    if (D_00CBCD81[0] != 1)
        return;

    D_00CBCD81[0] = 2;
    captureSetPiece(ctx);
    func_00B364D0(2);
    if (D_00CBCAD1[0] == 5) {
        if (D_00CBCAD3[0] == 2)
            clip = 0x55f;
        else if (D_00CBCAD3[0] == 3)
            clip = 0x559;
        else if (D_00CBCAD3[0] != 4)
            clip = 0x2ed;
        else
            clip = 0x558;
    } else {
        if (D_00CBCAD3[0] == 2)
            clip = 0x4ff;
        else if (D_00CBCAD3[0] == 3)
            clip = 0x4fd;
        else if (D_00CBCAD3[0] != 4)
            clip = 0x2ed;
        else
            clip = 0x4fc;
    }
    func_00209A00(ctx->actor->playback, clip, 0);
    func_00207390(ctx->actor->playback, 8);
    ctx->actor->actionGroup = 0xff;
    func_00B84580(ctx, 0, (u16)(ctx->actor->playback->descriptor->eventFrame * 2));
    ctx->actor->action = 0x11;
}
