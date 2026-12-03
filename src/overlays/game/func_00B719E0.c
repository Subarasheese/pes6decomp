/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern u16 func_00BB1310(s32 id);

static inline void repeatCourseClip(PairedContext *ctx, s32 id) {
    ctx->actor->repeats = 0xff;
    func_00209A00(ctx->actor->playback, func_00BB1310(id) & 0xffff, 0);
}

static inline void startActionClip(PairedContext *ctx, s32 clip) {
    func_002075B0(ctx->actor->playback, clip, 0, 8);
}

void func_00B719E0(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    s32 delta = actor->heading - actor->targetHeading;
    if (delta) {
        u8 command = ctx->control->command;
        if (command != 0x32 && command != 0x19 && command != 0x1a && command != 0x1b &&
            command != 0x1d && command != 0x25)
            actor->playback->mirrored = ((delta + 0x10000) & 0xffff) <= 0x8000;
    }
    switch (ctx->control->command) {
    case 0x2:
        startActionClip(ctx, 0x41C);
        break;
    case 0x5:
        startActionClip(ctx, 0x424);
        break;
    case 0x6:
        startActionClip(ctx, 0x425);
        break;
    case 0x7:
        startActionClip(ctx, 0x426);
        break;
    case 0xE:
        startActionClip(ctx, 0x43E);
        break;
    case 0xA:
        startActionClip(ctx, 0x43F);
        break;
    case 0xB:
        startActionClip(ctx, 0x4AA);
        break;
    case 0xD:
        startActionClip(ctx, 0x441);
        break;
    case 0x12:
        startActionClip(ctx, 0x3F5);
        break;
    case 0x13:
        startActionClip(ctx, func_00BB1310(0x4B));
        break;
    case 0x14:
        startActionClip(ctx, 0x54C);
        break;
    case 0x15:
        startActionClip(ctx, 0x4D8);
        break;
    case 0x16:
        startActionClip(ctx, 0x4DB);
        break;
    case 0x17:
        startActionClip(ctx, 0x3F9);
        break;
    case 0x18:
        startActionClip(ctx, 0x3F8);
        break;
    case 0x19:
        repeatCourseClip(ctx, 0x8F);
        break;
    case 0x1A:
        repeatCourseClip(ctx, 0x90);
        break;
    case 0x1B:
        repeatCourseClip(ctx, 0x91);
        break;
    case 0x1C:
        startActionClip(ctx, 0x4EA);
        break;
    case 0x1D:
        repeatCourseClip(ctx, 0x197);
        break;
    case 0x1E:
        startActionClip(ctx, 0x535);
        break;
    case 0x1F:
        startActionClip(ctx, 0x57E);
        break;
    case 0x20:
        startActionClip(ctx, 0x57F);
        break;
    case 0x21:
        startActionClip(ctx, 0x58D);
        break;
    case 0x22:
        if (ctx->actor->playback->mirrored == 0)
            ctx->actor->playback->mirrored = 1;
        else
            ctx->actor->playback->mirrored = 0;
        startActionClip(ctx, 0x4F4);
        break;
    case 0x23:
        startActionClip(ctx, 0x412);
        break;
    case 0x24:
        startActionClip(ctx, 0x4FB);
        break;
    case 0x25:
        repeatCourseClip(ctx, 0x1C3);
        break;
    case 0x30:
        startActionClip(ctx, func_00BB1310(0xF3));
        break;
    case 0x31:
        startActionClip(ctx, func_00BB1310(0xF4));
        break;
    case 0x32:
        startActionClip(ctx, func_00BB1310(0xF5));
        break;
    case 0x33:
        startActionClip(ctx, func_00BB1310(0xF6));
        break;
    }
    ctx->actor->action = 0x0d;
}
