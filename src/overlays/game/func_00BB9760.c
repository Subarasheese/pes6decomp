/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/paired_action_owner.h"
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"
extern u8 D_00591BE4[];
extern u32 D_00CBCB14[], D_00CBCB18[];
extern s32 func_00BBB8C0(s32 limit);

static inline void mirrorAwayFromTarget(ClipTransitionActor *actor) {
    s32 delta = actor->heading - actor->targetHeading;
    if (delta)
        actor->playback->mirrored = ((delta + 0x10000) & 0xffff) > 0x8000;
}

static inline void mirrorFieldClip(PairedActor *actor) {
    if (!(actor->x < 0.0f || actor->z < 0.0f) || (actor->x < 0.0f && actor->z < 0.0f))
        actor->playback->mirrored = 1;
    else
        actor->playback->mirrored = 0;
}

void func_00BB9760(PairedContext *ctx) {
    PairedContext *other;
    u8 command = ctx->control->command;
    if (command != 0x2c && command != 0x2d && command != 0x14 && command != 0x15 &&
        command != 0x16 && command != 0x3a)
        mirrorClipToTarget(ctx->clipActor);
    else if (command == 0x3a)
        mirrorAwayFromTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0x2:
        func_002075B0(ctx->actor->playback, 0x41c, 0, 8);
        break;
    case 0x3:
        func_002075B0(ctx->actor->playback, 0x41d, 0, 8);
        break;
    case 0x4:
        func_002075B0(ctx->actor->playback, 0x49a, 0, 8);
        break;
    case 0x7:
        func_002075B0(ctx->actor->playback, 0x424, 0, 8);
        break;
    case 0x8:
        func_002075B0(ctx->actor->playback, 0x425, 0, 8);
        break;
    case 0x9:
        func_002075B0(ctx->actor->playback, 0x4a6, 0, 8);
        break;
    case 0xa:
        func_002075B0(ctx->actor->playback, 0x426, 0, 8);
        break;
    case 0xb:
        func_002075B0(ctx->actor->playback, 0x463, 0, 8);
        break;
    case 0xc:
        func_002075B0(ctx->actor->playback, 0x427, 0, 8);
        break;
    case 0xd:
        func_002075B0(ctx->actor->playback, 0x4a7, 0, 8);
        break;
    case 0xe:
        func_002075B0(ctx->actor->playback, 0x478, 0, 8);
        break;
    case 0xf:
        func_002075B0(ctx->actor->playback, 0x42d, 0, 8);
        break;
    case 0x11:
        func_002075B0(ctx->actor->playback, 0x4a5, 0, 8);
        break;
    case 0x12:
        func_002075B0(ctx->actor->playback, 0x42f, 0, 8);
        break;
    case 0x14:
        mirrorFieldClip(ctx->actor);
        func_002075B0(ctx->actor->playback, 0x493, 0, 8);
        break;
    case 0x15:
        mirrorFieldClip(ctx->actor);
        func_002075B0(ctx->actor->playback, 0x492, 0, 8);
        break;
    case 0x16:
        mirrorFieldClip(ctx->actor);
        func_002075B0(ctx->actor->playback, 0x491, 0, 8);
        break;
    case 0x18:
        func_002075B0(ctx->actor->playback, 0x43d, 0, 8);
        break;
    case 0x19:
        func_002075B0(ctx->actor->playback, 0x43f, 0, 8);
        break;
    case 0x1a:
        func_002075B0(ctx->actor->playback, 0x4aa, 0, 8);
        break;
    case 0x1f:
        func_002075B0(ctx->actor->playback, 0x441, 0, 8);
        break;
    case 0x20:
        func_002075B0(ctx->actor->playback, 0x445, 0, 8);
        break;
    case 0x21:
        func_002075B0(ctx->actor->playback, 0x4a4, 0, 8);
        break;
    case 0x23:
        func_002075B0(ctx->actor->playback, 0x4b2, 0, 8);
        break;
    case 0x24:
        func_002075B0(ctx->actor->playback, 0x3f5, 0, 8);
        break;
    case 0x25:
        func_002075B0(ctx->actor->playback, 0x3f9, 0, 8);
        break;
    case 0x28:
        func_002075B0(ctx->actor->playback, 0x58b, 0, 8);
        break;
    case 0x29:
        func_002075B0(ctx->actor->playback, 0x470, 0, 8);
        break;
    case 0x26:
        func_002075B0(ctx->actor->playback, 0x3fc, 0, 8);
        break;
    case 0x27:
        func_002075B0(ctx->actor->playback, 0x3fd, 0, 8);
        break;
    case 0x2a:
        func_002075B0(ctx->actor->playback, 0x405, 0, 8);
        break;
    case 0x2b:
        func_002075B0(ctx->actor->playback, 0x48b, 0, 8);
        break;
    case 0x2c:
        func_002075B0(ctx->actor->playback, 0x591, 0, 8);
        break;
    case 0x2d:
        func_002075B0(ctx->actor->playback, 0x590, 0, 8);
        break;
    case 0x2e:
        func_002075B0(ctx->actor->playback, 0x442, 0, 8);
        break;
    case 0x2f:
        func_002075B0(ctx->actor->playback, 0x45d, 0, 8);
        break;
    case 0x3a:
        func_002075B0(ctx->actor->playback, 0x1a8, 0, 8);
        break;
    case 0x3b:
        break;
    case 0x39:
        func_002075B0(ctx->actor->playback, 0x44b, 0, 8);
        break;
    }
    if ((u8)func_00B37310() < 24 && (u32)(u8)func_00B37310() > 0)
        other = func_00B2A420((u8)func_00B37310());
    else
        other = func_00B2A420(0);
    command = ctx->control->command;
    if (command == 7 || command == 4 || command == 0x25 || command == 0x24) {
        if (func_00BBB8C0(100) < 31 && D_00CBCB14[0] < D_00CBCB18[0] - D_00591BE4[0] * 4 &&
            ctx->actor->side != other->actor->side)
            func_00B37330(ctx->actor->id);
    }
    ctx->actor->action = 0x6f;
}
