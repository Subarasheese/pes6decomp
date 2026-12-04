/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_ensemble.h"
#include "pes6/replay_participant_pose.h"
#include "pes6/set_piece_partner_position.h"

extern f32 D_00591BEC[];
extern s32 func_00BD4590(s32 group);
extern s32 func_00BBB990(s32 heading, s32 speed), func_00BBB9C0(s32 heading, s32 speed);
extern void func_00B35470(PairedContext *ctx);

void func_00BDAD20(PairedContext *ctx) {
    const SetPieceParticipantCue *cue = func_00BDB260(ctx);
    if (D_00CBD558[0] == 2) {
        func_00BD3BE0(ctx, 2);
        func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
        ctx->actor->role = 51;
        ctx->actor->action = 9;
        return;
    }
    if (ctx->actor->id != D_00CBD55C[0]) {
        PairedContext *lead = func_00B2A420(D_00CBD55C[0]);
        ctx->actor->playback->mirrored = D_00CBD559[0];
        func_00B347F0(ctx, lead, cue->turnDegrees, 0, cue->offsetX, cue->offsetZ);
        if (cue->delay != 0) {
            f32 dx, dz;
            ctx->actor->aimX = ctx->actor->x;
            ctx->actor->aimZ = ctx->actor->z;
            ctx->actor->speed = func_00BD4590(cue->movementGroup);
            dx = -func_00BBB990(ctx->actor->previousHeading, ctx->actor->speed) / D_00591BEC[0];
            dz = -func_00BBB9C0(ctx->actor->previousHeading, ctx->actor->speed) / D_00591BEC[0];
            ctx->actor->x += dx * ((f32)(u32)cue->delay / ctx->actor->playback->rate);
            ctx->actor->z += dz * ((f32)(u32)cue->delay / ctx->actor->playback->rate);
        }
    }
    if (cue->delay != 0) {
        func_00BD4040(ctx, cue->movementGroup);
        func_00BD3BA0(ctx, 2, 1);
        func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
        ctx->actor->role = 51;
        ctx->actor->action = 198;
    } else {
        func_00BDAFE0(ctx);
        ctx->actor->role = 51;
        ctx->actor->action = 199;
    }
    func_00B35470(ctx);
    ctx->actor->actionGroup = 255;
}
