/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern s32 func_00BAC710(u16 clip);

static inline s32 firstAvailablePlayerIsNear(PairedContext *ctx) {
    s32 i;

    for (i = 0; i < 11; ++i) {
        PairedActor *actor = ctx->actor;
        PairedContext *partner = func_00B2A420(actor->playerIds[actor->side][i]);
        if (!partner->control->enabled) {
            if (ctx->actor->distanceSquaredTo[partner->actor->id] < 160 * 160)
                return 1;
            break;
        }
    }
    return 0;
}

void func_00B89910(PairedContext *ctx) {
    s32 frame = 0xffff;
    u16 clip = ctx->actor->playback->clip;

    if (clip >= 0x59a && clip < 0x5ca) {
        switch (func_00BAC710(clip)) {
        case 0x170: break; /* This clip group has no release frame. */
        case 0x18e: frame = 20; break;
        case 0x18f: frame = 20; break;
        case 0x18a: frame = 360; break;
        case 0x18b: frame = 360; break;
        case 0x18c: frame = 200; break;
        case 0x18d: frame = 200; break;
        }
    } else {
        switch (clip) {
        case 0x4ee: frame = 88; break;
        case 0x4ef: frame = 88; break;
        case 0x4f0: frame = 140; break;
        case 0x4f1: frame = 140; break;
        case 0x4ec: frame = 92; break;
        case 0x4ed: frame = 92; break;
        case 0x4fc: frame = 180; break;
        case 0x501: frame = 180; break;
        case 0x4fd: frame = 180; break;
        case 0x4fe: frame = 180; break;
        case 0x4ff: frame = 176; break;
        case 0x500: frame = 176; break;
        case 0x558: frame = 190; break;
        case 0x556: frame = 190; break;
        case 0x559: frame = 200; break;
        case 0x557: frame = 200; break;
        case 0x55f: frame = 290; break;
        case 0x560: frame = 290; break;
        }
    }
    if (frame == 0xffff)
        return;
    if (func_00207D80(ctx->actor->playback, frame))
        ctx->actor->actionGroup = 0;
    if (ctx->actor->playback->frame < (f32)frame) {
        if (firstAvailablePlayerIsNear(ctx))
            ctx->actor->actionGroup = 0;
        else if (!ctx->actor->actionGroup)
            ctx->actor->actionGroup = 0xff;
    }
}
