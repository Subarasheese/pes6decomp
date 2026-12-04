#ifndef PES6_PLAYER_CLIP_TRANSITION_H
#define PES6_PLAYER_CLIP_TRANSITION_H
#include "pes6/heading_motion.h"
#include "pes6/heading.h"

typedef struct ClipTransitionActor {
    u8 pad00[4];
    HeadingMotion *playback;
    u8 pad08[0x10];
    u16 state;
    u8 pad1a[2];
    s32 step;
    u8 pad20[6];
    u16 heading;
    u8 pad28[4];
    u16 targetHeading;
    u8 pad2e[0x20];
    u8 repeats;
} ClipTransitionActor;

extern void func_00B2ACF0(ClipTransitionActor **actor);
extern s32 func_00207D10(HeadingMotion *playback);
extern s32 func_00B67DA0(ClipTransitionActor **actor);
extern void func_002075B0(HeadingMotion *playback, s32 id, s32 arg2, s32 blend);
extern s32 func_001C02F0(s32 value);

static inline void limit_step(s32 *value, s32 before) {
    if (*value > before + 512)
        *value = before + 512;
    else if (*value < before - 512)
        *value = before - 512;
}

static inline s32 withinFollowupHeading(ClipTransitionActor **actor) {
    ClipTransitionActor *current = *actor;
    s32 heading = current->heading;
    u16 target = current->targetHeading;
    if (!((f32)func_001C02F0((u16)func_009B3070(heading, target))
          < 18204.445f))
        return 0;
    return 1;
}

static inline void playHeadingFollowup(ClipTransitionActor **actor, s32 nearClip, s32 farClip) {
    if (withinFollowupHeading(actor))
        func_002075B0((*actor)->playback, nearClip, 0, 8);
    else
        func_002075B0((*actor)->playback, farClip, 0, 8);
}

static inline void mirrorClipToTarget(ClipTransitionActor *actor) {
    s32 delta = actor->heading - actor->targetHeading;
    if (delta)
        actor->playback->mirrored = ((delta + 0x10000) & 0xffff) <= 0x8000;
}

static inline void playActionClipPair(ClipTransitionActor **actor, s32 nearClip, s32 farClip) {
    if (func_00B67DA0(actor))
        func_002075B0((*actor)->playback, nearClip, 0, 8);
    else
        func_002075B0((*actor)->playback, farClip, 0, 8);
}

static inline void select_followup_clip(ClipTransitionActor **actor) {
    switch ((*actor)->playback->clip) {
    case 0x417:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x41A, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x419, 0, 8);
        break;
    case 0x418:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x46A, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x46B, 0, 8);
        break;
    case 0x41E:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x422, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x421, 0, 8);
        break;
    case 0x42E:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x431, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x430, 0, 8);
        break;
    case 0x439:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x43C, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x43B, 0, 8);
        break;
    case 0x440:
        if (func_00B67DA0(actor))
            func_002075B0((*actor)->playback, 0x444, 0, 8);
        else
            func_002075B0((*actor)->playback, 0x443, 0, 8);
        break;
    }
}

/* Three handlers keep 255 as a permanent repeat count. */
static inline void rewind_repeated_clip(ClipTransitionActor **actor, s32 holdAt255) {
    HeadingMotion *motion = (*actor)->playback;
    u8 *count;
    u8 remaining;
    motion->frame = motion->descriptor->phase1 * 2;
    count = &(*actor)->repeats;
    remaining = *count;
    if ((!holdAt255 || remaining != 255) && remaining != 0)
        *count = remaining - 1;
}

#endif
