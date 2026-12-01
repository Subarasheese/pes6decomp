/* compiler: mwcc-3.0.1b151-sdata4-merged-sections */
#include "pes6/paired_player_action.h"

extern u8 D_00591BE4[], D_00CBCD83[], D_00CBCD84[], D_00CBCD85[], D_00CBCD8D[];
extern u16 D_00CBCD60[], D_00CBCD62[];
extern void func_00B2ACF0(PairedContext *), func_00B9E5D0(PairedContext *);
extern s32 func_00207D10(PairedPlayback *);
extern void func_00208610(PairedPlayback *);

static inline void holdReachedPartner(PairedContext *partner, u32 start, s32 ticks) {
    f32 *frame = &partner->actor->playback->frame;
    if (!(*frame < (f32)start)) {
        *frame = (f32)start;
        func_00207390(partner->actor->playback, ticks);
    }
}

void func_00B8C680(PairedContext *ctx) {
    PairedContext *partners[3];
    u32 opening[2] = { 160, 248 };
    u32 lead[2] = { 376, 432 };
    u32 firstPhase[2] = { 140, 196 };
    u32 secondPhase[2] = { 68, 124 };
    u32 release[3] = { 624, 388, 316 };
    u32 startFrames[3] = { 276, 324, 464 };

    func_00B2ACF0(ctx);
    switch (D_00CBCD81[0]) {
    case 1:
        if (!ctx->actor->repeats && func_00207D80(ctx->actor->playback, D_00CBCD60[0] - D_00CBCD70[0]))
            ctx->actor->repeats = 1;
        if (ctx->actor->repeats && func_00207D80(ctx->actor->playback, opening[1] - 1)) {
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 0 && func_00B2A420(D_00CBCD83[0])->control->distance < D_00591BE4[0]) {
                ctx->actor->playback->frame = (f32)opening[0];
                ++ctx->actor->repeats;
            }
        }
        if (!ctx->actor->repeats && func_00207D80(ctx->actor->playback, opening[1])) {
            D_00CBCD81[0] = 0xff;
            func_00209A00(ctx->actor->playback, 0x59b, 0);
        }
        break;
    case 2:
        partners[0] = func_00B2A420(D_00CBCD83[0]);
        if (!ctx->actor->repeats) {
            if (func_00207D80(partners[0]->actor->playback, 2)) {
                ctx->actor->playback->frame = (f32)(startFrames[0] - D_00CBCD70[0] + 2);
                func_00207390(ctx->actor->playback, 8);
                ctx->actor->repeats = 1;
            } else if (func_00207D80(ctx->actor->playback, D_00CBCD62[0] - D_00CBCD72[0])) {
                ctx->actor->repeats = 1;
            }
        } else if (ctx->actor->repeats && func_00207D80(ctx->actor->playback, lead[1] - 1)) {
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 1 && func_00B2A420(D_00CBCD84[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
            if (!ctx->actor->repeats) {
                ctx->actor->playback->frame = (f32)release[0];
                partners[0]->actor->playback->frame = (f32)release[1];
                func_00207390(ctx->actor->playback, 10);
                func_00207390(partners[0]->actor->playback, 10);
                D_00CBCD81[0] = 0xff;
                return;
            }
            ctx->actor->playback->frame = (f32)lead[0];
            holdReachedPartner(partners[0], firstPhase[0], 10);
        }
        break;
    case 3:
        partners[0] = func_00B2A420(D_00CBCD83[0]);
        partners[1] = func_00B2A420(D_00CBCD84[0]);
        if (ctx->actor->playback->frame < (f32)lead[0] &&
            func_00207D80(partners[1]->actor->playback, secondPhase[1] - 1))
            partners[1]->actor->playback->frame = (f32)secondPhase[0];
        if (!ctx->actor->repeats) {
            if (func_00207D80(ctx->actor->playback, lead[0] - 1)) {
                partners[0]->actor->playback->frame = (f32)(firstPhase[0] - 1);
                if (!(partners[1]->actor->playback->frame <= (f32)secondPhase[0])) {
                    partners[1]->actor->playback->frame = (f32)(secondPhase[0] - 1);
                    func_00207390(partners[1]->actor->playback, 12);
                }
            }
            if (!(ctx->actor->playback->frame < (f32)lead[0]))
                ctx->actor->repeats = 1;
        } else if (ctx->actor->repeats && func_00207D80(ctx->actor->playback, lead[1] - 1)) {
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 2 && func_00B2A420(D_00CBCD85[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
            if (partners[1]->actor->playback->frame < (f32)secondPhase[0])
                ctx->actor->repeats = 1;
            if (ctx->actor->repeats) {
                if (!(ctx->actor->playback->frame < (f32)lead[0])) {
                    ctx->actor->playback->frame = (f32)lead[0];
                    partners[0]->actor->playback->frame = (f32)firstPhase[0];
                }
                holdReachedPartner(partners[1], secondPhase[0], 12);
            } else {
                ctx->actor->playback->frame = (f32)release[0];
                partners[0]->actor->playback->frame = (f32)release[1];
                partners[1]->actor->playback->frame = (f32)release[2];
                func_00207390(ctx->actor->playback, 10);
                func_00207390(partners[0]->actor->playback, 10);
                func_00207390(partners[1]->actor->playback, 10);
                D_00CBCD81[0] = 0xff;
            }
        }
        break;
    case 4: {
        /* Use the last partner's remaining frames to align all three earlier clips. */
        PairedContext *first, *second, *last;
        first = func_00B2A420(D_00CBCD83[0]);
        second = func_00B2A420(D_00CBCD84[0]);
        last = func_00B2A420(D_00CBCD85[0]);
        if (ctx->actor->playback->frame < (f32)lead[0] ||
            first->actor->playback->frame < (f32)firstPhase[0] ||
            second->actor->playback->frame < (f32)secondPhase[0]) {
            if (func_00207D80(ctx->actor->playback, lead[1] - 1)) {
                ctx->actor->playback->frame = (f32)lead[0];
                first->actor->playback->frame = (f32)firstPhase[0];
                if (!(second->actor->playback->frame < (f32)secondPhase[0]))
                    second->actor->playback->frame = (f32)secondPhase[0];
            } else if (func_00207D80(second->actor->playback, secondPhase[1] - 1)) {
                second->actor->playback->frame = (f32)secondPhase[0];
            }
        } else {
            ctx->actor->repeats = 1;
        }
        if (ctx->actor->repeats) {
            f32 remaining = (f32)(u32)D_00CBCD74[0] - last->actor->playback->frame;
            ctx->actor->playback->frame = (f32)(u16)(436.0f - remaining);
            first->actor->playback->frame = (f32)(u16)(228.0f - remaining);
            second->actor->playback->frame = (f32)(u16)(156.0f - remaining);
            func_00207390(ctx->actor->playback, 12);
            func_00207390(first->actor->playback, 12);
            func_00207390(second->actor->playback, 12);
            D_00CBCD81[0] = 0xff;
        }
        break;
    }
    case 0xff:
        if (func_00207D80(ctx->actor->playback, opening[1]) && !D_00CBCD8D[0]) {
            func_00209A00(ctx->actor->playback, 0x59b, 0);
            ctx->actor->repeats = 0;
        }
        /* Release the active partners in reverse order once the earlier loops finish. */
        if (func_00207D80(ctx->actor->playback, lead[1]) && D_00CBCD8D[0]) {
            switch (D_00CBCD8D[0]) {
            case 2:
                partners[1] = func_00B2A420(D_00CBCD84[0]);
                /* fall through */
            case 1:
                partners[0] = func_00B2A420(D_00CBCD83[0]);
                break;
            case 0:
                break;
            }
            switch (D_00CBCD8D[0]) {
            case 2:
                if (partners[1]->actor->playback->frame < (f32)secondPhase[0] &&
                    func_00207D80(partners[0]->actor->playback, firstPhase[1] - 1)) {
                    ctx->actor->playback->frame = (f32)lead[0];
                    partners[0]->actor->playback->frame = (f32)firstPhase[0];
                    return;
                }
                /* fall through */
            case 1:
                if (partners[0]->actor->playback->frame < (f32)firstPhase[0] &&
                    func_00207D80(ctx->actor->playback, lead[1] - 1)) {
                    ctx->actor->playback->frame = (f32)lead[0];
                    return;
                }
                break;
            case 0:
                break;
            }
            switch (D_00CBCD8D[0]) {
            case 2:
                partners[1]->actor->playback->frame = (f32)release[2];
                func_00207390(partners[1]->actor->playback, 10);
                /* fall through */
            case 1:
                partners[0]->actor->playback->frame = (f32)release[1];
                func_00207390(partners[0]->actor->playback, 10);
                /* fall through */
            case 0:
                ctx->actor->playback->frame = (f32)release[0];
                func_00207390(ctx->actor->playback, 10);
                break;
            }
        }
        break;
    }
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
}
