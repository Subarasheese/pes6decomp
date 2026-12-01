#ifndef PES6_BALL_MODEL_ANIMATION_H
#define PES6_BALL_MODEL_ANIMATION_H

#include "types.h"

typedef struct {
    u32 reserved00;
    s32 playing;
    f32 frame, step, end;
    u8 reserved14[8];
    s8 event, flags, reserved1E, mode;
} BallAnimation;

typedef struct {
    u8 reserved00[4];
    BallAnimation *animation;
} BallModelState;

typedef struct {
    u8 reserved00[0x24];
    BallModelState *state;
} AnimatedBallModel;

#endif
