/* The two coordinated sequences use different frames for the lead and partners. */
#include "pes6/paired_player_action.h"

extern u8 D_00591BE4[], D_00CBCD83[], D_00CBCD84[], D_00CBCD85[], D_00CBCD8D[];
extern void func_00B2ACF0(PairedContext *ctx);
extern void func_00B9E5D0(PairedContext *ctx);
extern void func_00208610(HeadingMotion *playback);
extern void func_00209820(void *playback);
extern s32 func_00207D10(HeadingMotion *playback);

static inline PairedActor * const *setPieceActorSlot(PairedContext *player) {
    return &player->actor;
}

static inline void holdPartnerActor(PairedContext *lead, PairedActor * const *partner, u32 firstFrame) {
    f32 *frame = &(*partner)->playback->frame;
    if (*frame < (f32)firstFrame) {
        lead->actor->repeats = 2;
    } else {
        *frame = (f32)firstFrame;
        func_00207390((*partner)->playback, 10);
    }
}

void SET_PIECE_UPDATE(PairedContext *ctx) {
    PairedContext *partners[3];
    u32 opening[2] = SET_PIECE_OPENING_FRAMES;
    u32 lead[2] = SET_PIECE_LEAD_FRAMES;
    u32 firstPhase[2] = SET_PIECE_FIRST_PHASE_FRAMES;
    u32 secondPhase[2] = SET_PIECE_SECOND_PHASE_FRAMES;
    u32 release[3] = SET_PIECE_RELEASE_FRAMES;

    func_00B2ACF0(ctx);
    switch (D_00CBCD81[0]) {
    case 1:
#if SET_PIECE_FRAME_FIRST
        if (func_00207D80(ctx->actor->playback, opening[0] - D_00CBCD70[0]) && !ctx->actor->repeats) {
#else
        if (!ctx->actor->repeats && func_00207D80(ctx->actor->playback, opening[0] - D_00CBCD70[0])) {
#endif
            ctx->actor->repeats = 1;
            ctx->control->ready = 1;
        }
        if (func_00207D80(ctx->actor->playback, opening[1] - 1) && ctx->actor->repeats != 0) {
            ctx->actor->playback->frame = (f32)opening[0];
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 0 && func_00B2A420(D_00CBCD83[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
        }
        if (func_00207D80(ctx->actor->playback, opening[1]) && !ctx->actor->repeats) {
            D_00CBCD81[0] = 0xff;
            func_00209A00(ctx->actor->playback, 0x59e, 0);
        }
        break;
    case 2:
        partners[0] = func_00B2A420(D_00CBCD83[0]);
        if (ctx->actor->playback->frame < (f32)opening[0]) {
            if (func_00207D80(partners[0]->actor->playback, 2)) {
                ctx->actor->playback->frame = (f32)(opening[1] + 2);
                func_00207390(ctx->actor->playback, 16);
            }
        } else if (func_00207D80(partners[0]->actor->playback, 2)) {
            ctx->actor->playback->frame = (f32)(opening[1] + 2);
            func_00207390(ctx->actor->playback, 10);
        }
        if (func_00207D80(partners[0]->actor->playback, D_00CBCD70[0]))
            ctx->actor->repeats = 1;
        if (func_00207D80(ctx->actor->playback, lead[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            holdPartnerActor(ctx, &partners[0]->actor, firstPhase[0]);
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 1 && func_00B2A420(D_00CBCD84[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
        }
        if (func_00207D80(partners[0]->actor->playback, firstPhase[1]) && !ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)release[0];
            partners[0]->actor->playback->frame = (f32)release[1];
            func_00207390(ctx->actor->playback, 10);
            func_00207390(partners[0]->actor->playback, 10);
            D_00CBCD81[0] = 0xff;
            return;
        }
        if (func_00207D80(ctx->actor->playback, lead[1]) && ctx->actor->repeats)
            ctx->actor->playback->frame = (f32)lead[0];
        if (func_00207D80(partners[0]->actor->playback, firstPhase[1]))
            partners[0]->actor->playback->frame = (f32)firstPhase[0];
        break;
    case 3:
        partners[0] = func_00B2A420(D_00CBCD83[0]);
        partners[1] = func_00B2A420(D_00CBCD84[0]);
        if (func_00207D80(partners[1]->actor->playback, D_00CBCD72[0]))
            ctx->actor->repeats = 1;
        if (func_00207D80(ctx->actor->playback, lead[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            holdPartnerActor(ctx, &partners[0]->actor, firstPhase[0]);
            holdPartnerActor(ctx, &partners[1]->actor, secondPhase[0]);
            --ctx->actor->repeats;
            if (D_00CBCD8D[0] > 2 && func_00B2A420(D_00CBCD85[0])->control->distance < D_00591BE4[0])
                ++ctx->actor->repeats;
        }
        if (func_00207D80(partners[1]->actor->playback, secondPhase[1]) && !ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)release[0];
            partners[0]->actor->playback->frame = (f32)release[1];
            partners[1]->actor->playback->frame = (f32)release[2];
            func_00207390(ctx->actor->playback, 10);
            func_00207390(partners[0]->actor->playback, 10);
            func_00207390(partners[1]->actor->playback, 10);
            D_00CBCD81[0] = 0xff;
            return;
        }
        if (func_00207D80(ctx->actor->playback, lead[1]) && ctx->actor->repeats)
            ctx->actor->playback->frame = (f32)lead[0];
        if (func_00207D80(partners[0]->actor->playback, firstPhase[1]))
            partners[0]->actor->playback->frame = (f32)firstPhase[0];
        if (func_00207D80(partners[1]->actor->playback, secondPhase[1]))
            partners[1]->actor->playback->frame = (f32)secondPhase[0];
        break;
    case 4: {
        /* The updates below can change which actor a partner controls. */
        PairedActor * const *first;
        PairedActor * const *second;
        PairedContext *third;
        first = setPieceActorSlot(func_00B2A420(D_00CBCD83[0]));
        second = setPieceActorSlot(func_00B2A420(D_00CBCD84[0]));
        third = func_00B2A420(D_00CBCD85[0]);
        if (ctx->actor->playback->frame < (f32)lead[0] ||
            (*first)->playback->frame < (f32)firstPhase[0] ||
            (*second)->playback->frame < (f32)secondPhase[0] ||
            third->actor->playback->frame < (f32)(u32)D_00CBCD74[0])
            ctx->actor->repeats = 1;
        else
            ctx->actor->repeats = 0;
        if (!ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[1];
            (*first)->playback->frame = (f32)firstPhase[1];
            (*second)->playback->frame = (f32)secondPhase[1];
            func_00207390(ctx->actor->playback, 10);
            func_00207390((*first)->playback, 10);
            func_00207390((*second)->playback, 10);
            D_00CBCD81[0] = 0xff;
        } else if (func_00207D80(ctx->actor->playback, lead[1] - 1) && ctx->actor->repeats) {
            ctx->actor->playback->frame = (f32)lead[0];
            holdPartnerActor(ctx, first, firstPhase[0]);
            holdPartnerActor(ctx, second, secondPhase[0]);
            --ctx->actor->repeats;
        }
        break;
    }
    case 0xff:
        if (func_00207D80(ctx->actor->playback, opening[1]) && !D_00CBCD8D[0])
            func_00209A00(ctx->actor->playback, 0x59e, 0);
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
    func_00209820(ctx->actor->playback);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
}
