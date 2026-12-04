/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_participant_pose.h"
#include "pes6/replay_actor_movement.h"
#include "pes6/player_clip_transition.h"

extern s32 func_00BA8570(void **actor);
extern void func_00BDD730(ClipTransitionActor **actor);

void func_00BDE750(Pes6MatchPlayer *player) {
    PairedContext *ctx;
    PairedContext *focus;
    s32 clip;

    ctx = func_00B2A420(player->id);
    switch ((u16)ctx->actor->action) {
    case 0:
        func_00B2ACF0(&ctx->clipActor);
        break;
    case 1:
        focus = func_00B2A420(func_00BDC580());
        func_00B2ACF0(&ctx->clipActor);
        clip = func_00BB1310(0x9d);
        if (ctx->control->nextClip == clip && ctx->actor->playback->clip != clip &&
            focus->actor->playback->frame >= 152.0f)
            func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 4:
        func_00B2ACF0(&ctx->clipActor);
        break;
    case 2:
        func_00B2ACF0(&ctx->clipActor);
        break;
    case 3:
        func_00B2ACF0(&ctx->clipActor);
        break;
    case 5:
        func_00BDDA10(ctx);
        break;
    case 6:
        func_00BDD840(ctx);
        break;
    case 7:
        mirrorClipToTarget(ctx->clipActor);
        switch (ctx->control->command) {
        case 0:
            func_002075B0(ctx->actor->playback, 0x48b, 0, 8);
            break;
        case 1:
            func_002075B0(ctx->actor->playback, 0x442, 0, 8);
            break;
        case 2:
            func_002075B0(ctx->actor->playback, 0x45d, 0, 8);
            break;
        }
        ctx->actor->action = 8;
        break;
    case 8:
        func_00BDD730(&ctx->clipActor);
        break;
    case 9:
        mirrorClipToTarget(ctx->clipActor);
        if (ctx->control->command == 3)
            playActionClipPair(&ctx->clipActor, 0x45e, 0x460);
        ctx->actor->action = 10;
        break;
    case 10: {
        s32 before = ctx->actor->speed;
        func_00B2ACF0(&ctx->clipActor);
        limit_step(&ctx->actor->speed, before);
        if (func_00207D10(ctx->actor->playback)) {
            func_00BA8570((void **)&ctx->clipActor);
            func_00BDD220(ctx);
        }
        break;
    }
    }
    func_0027A600(ctx->matchPlayer, 0);
}
