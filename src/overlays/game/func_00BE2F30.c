/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_response.h"

extern s32 func_00207D10(PairedPlayback *), func_00BE7FB0(PairedContext *);
extern void func_009B37F0(struct Pes6MatchPlayer *);
extern void func_00B84790(PairedContext *, u16 clip, u16 heading, u8 mirrored, s32 sample,
                          f32 frame);
extern f32 D_00591E6C[], D_00591E70[], D_00591E74[];
/* The Y and Z tracks begin at offsets 0x20 and 0x40 in the set-piece queue. */
extern f32 D_00CBCC90[8], D_00CBCCB0[8];
extern u8 D_00CBCD83[];

void func_00BE2F30(PairedContext *ctx) {
    func_00B2ACF0(ctx);
    if (!func_00207D10(ctx->actor->playback)) {
        if (!(ctx->actor->playback->frame < (f32)(u32)D_00CBCD70[D_00CBCD8C[0]])) {
            PairedContext *lead = func_00B2A420(D_00CBCD83[0]);
            PairedActor *actor = ctx->actor;
            f32 frame = actor->playback->frame;
            f32 x = actor->x;
            f32 z = actor->z;
            s32 speed = actor->speed;
            u16 previous = actor->previousHeading;
            u16 heading = actor->heading;
            if (actor->id > lead->actor->id) {
                func_009B37F0(ctx->matchPlayer);
                func_00B2ACF0(ctx);
                ctx->actor->playback->frame += ctx->actor->playback->rate;
            }
            func_009B37F0(ctx->matchPlayer);
            actor = ctx->actor;
            func_00B84790(ctx, actor->playback->clip, actor->heading, actor->playback->mirrored, 1,
                          actor->playback->frame);
            D_00CBCC70.sampleX[0] = D_00591E6C[0];
            D_00CBCC90[0] = D_00591E70[0];
            D_00CBCCB0[0] = D_00591E74[0];
            ctx->actor->x = x;
            ctx->actor->z = z;
            ctx->actor->speed = speed;
            ctx->actor->heading = heading;
            ctx->actor->previousHeading = previous;
            ctx->actor->playback->frame = frame;
        }
    } else {
        func_00209A00(ctx->actor->playback, (u16)func_00BE7FB0(ctx), 0);
        ctx->actor->action = 0x60;
    }
}
