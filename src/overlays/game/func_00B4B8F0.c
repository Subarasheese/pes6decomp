/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(4)
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern u16 func_00BB1310(s32 id);
extern u8 D_00CBCB37[];

void func_00B4B8F0(PairedContext *ctx) {
    u16 clip;
    mirrorClipToTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0x0:
        func_002075B0(ctx->actor->playback, 0x415, 0, 8);
        break;
    case 0x1:
        func_002075B0(ctx->actor->playback, 0x416, 0, 8);
        break;
    case 0x2:
        func_002075B0(ctx->actor->playback, 0x45b, 0, 8);
        break;
    case 0x3:
        func_002075B0(ctx->actor->playback, 0x41b, 0, 8);
        break;
    case 0x6:
        func_002075B0(ctx->actor->playback, 0x41d, 0, 8);
        break;
    case 0x8:
        func_002075B0(ctx->actor->playback, 0x424, 0, 8);
        break;
    case 0x9:
        func_002075B0(ctx->actor->playback, 0x425, 0, 8);
        break;
    case 0xa:
        func_002075B0(ctx->actor->playback, 0x427, 0, 8);
        break;
    case 0xb:
        func_002075B0(ctx->actor->playback, 0x4a7, 0, 8);
        break;
    case 0xc:
        func_002075B0(ctx->actor->playback, 0x478, 0, 8);
        break;
    case 0xe:
        func_002075B0(ctx->actor->playback, 0x42f, 0, 8);
        break;
    case 0xf:
        func_002075B0(ctx->actor->playback, 0x43d, 0, 8);
        break;
    case 0x10:
        func_002075B0(ctx->actor->playback, 0x43e, 0, 8);
        break;
    case 0x11:
        func_002075B0(ctx->actor->playback, 0x4af, 0, 8);
        break;
    case 0x14:
        func_002075B0(ctx->actor->playback, 0x4b2, 0, 8);
        break;
    case 0x15:
        func_002075B0(ctx->actor->playback, 0x44e, 0, 8);
        break;
    case 0x1d:
        func_002075B0(ctx->actor->playback, 0x3fb, 0, 8);
        break;
    case 0x17:
        func_002075B0(ctx->actor->playback, 0x40e, 0, 8);
        break;
    case 0x19:
        func_002075B0(ctx->actor->playback, 0x3f5, 0, 8);
        break;
    case 0x1a:
        func_002075B0(ctx->actor->playback, 0x458, 0, 8);
        ctx->actor->repeats = 0xff;
        break;
    case 0x1b:
        func_002075B0(ctx->actor->playback, 0x3f9, 0, 8);
        break;
    case 0x22:
        clip = func_00BB1310(0xcd);
        func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x23:
        clip = func_00BB1310(0xce);
        func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x24:
        clip = func_00BB1310(0xd4);
        func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x25:
        clip = func_00BB1310(0xd5);
        if (D_00CBCB37[0] == 6)
            func_002075B0(ctx->actor->playback, (u16)clip, 10, 8);
        else
            func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x26:
        clip = func_00BB1310(0xdb);
        func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x27:
        clip = func_00BB1310(0xda);
        func_002075B0(ctx->actor->playback, (u16)clip, 0, 8);
        break;
    case 0x28:
        func_002075B0(ctx->actor->playback, 0x3fc, 0, 8);
        break;
    case 0x29:
        func_002075B0(ctx->actor->playback, 0x3fd, 0, 8);
        break;
    case 0x2e:
        func_002075B0(ctx->actor->playback, 0x474, 0, 8);
        break;
    case 0x2f:
        func_002075B0(ctx->actor->playback, 0x494, 0, 8);
        break;
    case 0x38:
        func_002075B0(ctx->actor->playback, 0x45d, 0, 8);
        break;
    case 0x4e:
        func_00BA90E0(ctx, ctx->actor->targetHeading, 24.0f);
        scaleHeadingStep(ctx);
        func_002075B0(ctx->actor->playback, 0x452, 0, 8);
        break;
    case 0x4f:
        func_002075B0(ctx->actor->playback, 0x462, 0, 8);
        break;
    case 0x50:
        func_002075B0(ctx->actor->playback, 0x475, 0, 8);
        break;
    case 0x53:
        func_002075B0(ctx->actor->playback, 0x453, 0, 8);
        break;
    case 0x54:
        func_002075B0(ctx->actor->playback, 0x454, 0, 8);
        break;
    case 0x55:
        func_002075B0(ctx->actor->playback, 0x45a, 0, 8);
        break;
    }
    ctx->actor->action = 0x10;
}
