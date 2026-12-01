/* compiler: mwcc-3.0.1b151-sdata4-merged-sections */
#include "pes6/paired_player_action.h"

extern u8 D_00591BE4[], D_00CBCD83[], D_00CBCD84[], D_00CBCD8D[];
extern void func_00B2ACF0(PairedContext *), func_00B9E5D0(PairedContext *);
extern s32 func_00207D10(PairedPlayback *);
extern void func_00208610(PairedPlayback *);

/* Ask the lead to repeat while the partner is below its starting frame. */
static inline void holdPartner(PairedContext *ctx, PairedContext *partner, u32 start) {
    f32 *frame = &partner->actor->playback->frame;
    if (*frame < (f32)start) {
        ctx->actor->repeats = 2;
    } else {
        *frame = (f32)start;
        func_00207390(partner->actor->playback, 10);
    }
}

void func_00B92DF0(PairedContext *ctx) {
    PairedContext *first, *second;
    u32 opening[2] = { 82, 122 };
    u32 lead[2] = { 182, 212 };
    u32 partnerPhase[2] = { 60, 90 };
    u32 release[2] = { 520, 306 };

    func_00B2ACF0(ctx);
    switch (D_00CBCD81[0]) {
    case 1:
        if (func_00207D80(ctx->actor->playback, opening[0] - 1) && !ctx->actor->repeats) {
            ctx->actor->repeats = 1;
            ctx->control->ready = 1;
        }
        if (func_00207D80(ctx->actor->playback, opening[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)opening[0];
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 0 && func_00B2A420(D_00CBCD83[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
        }
        if (func_00207D80(ctx->actor->playback, opening[1]) && !ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)release[0];
            func_00207390(ctx->actor->playback, 10);
            D_00CBCD81[0] = 0xff;
        }
        break;
    case 2:
        first = func_00B2A420(D_00CBCD83[0]);
        if (func_00207D80(first->actor->playback, 0)) {
            ctx->actor->playback->frame = (f32)opening[1];
            func_00207390(ctx->actor->playback, 10);
        }
        if (func_00207D80(first->actor->playback, D_00CBCD70[0]))
            ctx->actor->repeats = 1;
        if (func_00207D80(ctx->actor->playback, lead[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            holdPartner(ctx, first, partnerPhase[0]);
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 1 && func_00B2A420(D_00CBCD84[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
        }
        if (func_00207D80(first->actor->playback, partnerPhase[1]) && !ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            first->actor->playback->frame = (f32)release[1];
            func_00207390(ctx->actor->playback, 10);
            func_00207390(first->actor->playback, 10);
            D_00CBCD81[0] = 0xff;
            return;
        }
        if (func_00207D80(ctx->actor->playback, lead[1]) && ctx->actor->repeats)
            ctx->actor->playback->frame = (f32)lead[0];
        if (func_00207D80(first->actor->playback, partnerPhase[1]))
            first->actor->playback->frame = (f32)partnerPhase[0];
        break;
    case 3:
        first = func_00B2A420(D_00CBCD83[0]);
        second = func_00B2A420(D_00CBCD84[0]);
        if (ctx->actor->playback->frame < (f32)lead[0] ||
            first->actor->playback->frame < (f32)partnerPhase[0] ||
            second->actor->playback->frame < (f32)(u32)D_00CBCD72[0])
            ctx->actor->repeats = 1;
        else
            ctx->actor->repeats = 0;
        if (!ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[1];
            first->actor->playback->frame = (f32)partnerPhase[1];
            func_00207390(ctx->actor->playback, 10);
            func_00207390(first->actor->playback, 10);
            D_00CBCD81[0] = 0xff;
        } else if (func_00207D80(ctx->actor->playback, lead[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            holdPartner(ctx, first, partnerPhase[0]);
            --ctx->actor->repeats;
        }
        break;
    case 0xff:
        /* Once the partner passes frame 392, the lead can leave its loop. */
        if (D_00CBCD8D[0] > 0) {
            first = func_00B2A420(D_00CBCD83[0]);
            if (func_00207D80(first->actor->playback, partnerPhase[1] - 1)) {
                ctx->actor->playback->frame = (f32)lead[0];
                first->actor->playback->frame = (f32)release[1];
                func_00207390(ctx->actor->playback, 10);
                func_00207390(first->actor->playback, 10);
            }
            if (func_00207D80(ctx->actor->playback, lead[1])) {
                if (first->actor->playback->frame <= 392.0f)
                    ctx->actor->playback->frame = (f32)lead[0];
                else
                    ctx->actor->playback->frame = (f32)release[0];
            }
        } else if (func_00207D80(ctx->actor->playback, opening[1])) {
            ctx->actor->playback->frame = (f32)release[0];
            func_00207390(ctx->actor->playback, 10);
        }
        break;
    }

    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
}
