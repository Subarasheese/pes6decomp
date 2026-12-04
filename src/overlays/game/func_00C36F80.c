/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

struct Pes6MatchPlayer;
extern void func_009B37F0(struct Pes6MatchPlayer *);
extern void func_00B84790(PairedContext *, u16 clip, u16 heading, u8 mirrored, s32 mode, f32 frame);

s32 func_00C36F80(HeadingActor *actor, u16 weight) {
    PairedContext *ctx = func_00B2A420(actor->id);
    u32 index = patternSlotIndex(ctx->control->patternId);
    PatternSlot *slot;
    s32 i, savedFrame;
    u16 scale;

    if (index >= PATTERN_SLOTS)
        return 0;
    slot = &D_00CCB690[index];
    for (i = 0; i < PATTERN_PLAYERS; ++i) {
        if (ctx->actor->id == D_00CCB690[index].players[i])
            break;
    }
    if (!(actor->motion->frame < (f32)(u32)slot->frameWords[i]))
        return 0;
    scale = animationWeightLimit(actor->motion->descriptor);
    actor->movementHeading = ctx->control->movementHeading;
    actor->speed = (actor->duration * (u16)weight) / (u16)scale;
    savedFrame = (s32)actor->motion->frame;
    func_009B37F0((struct Pes6MatchPlayer *)actor);
    func_00B84790(ctx, actor->motion->clip, actor->heading, actor->motion->mirrored, 1, (f32)savedFrame);
    actor->x -= actor->velocityX;
    actor->z -= actor->velocityZ;
    return 1;
}
