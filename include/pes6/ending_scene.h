#ifndef PES6_ENDING_SCENE_H
#define PES6_ENDING_SCENE_H

#include "pes6/heading_motion.h"

typedef struct {
    u8 reserved00[4];
    HeadingMotion *resource;
    u8 reserved08[0x0e];
    u8 phase;
    u8 reserved17[0x26 - 0x17];
    u16 heading, previousHeading;
    u8 reserved2a[0x4e - 0x2a];
    u8 repeats;
    u8 reserved4f[0xe0 - 0x4f];
    f32 x, y, z;
} EndingScene;

enum { ENDING_ACTOR_COUNT = 25 };
typedef struct {
    EndingScene *actors[ENDING_ACTOR_COUNT];
} EndingActorTable;

extern EndingActorTable D_00908CA0;

s32 func_008F9220(EndingScene *scene, s16 first, s16 last, u16 repeatCount);

static inline void rotateEndingActors(f32 offsetX, f32 offsetZ)
{
    s32 i;
    for (i = 0; i < ENDING_ACTOR_COUNT; ++i) {
        if (D_00908CA0.actors[i]->resource->owner) {
            f32 z = D_00908CA0.actors[i]->z;
            D_00908CA0.actors[i]->z = D_00908CA0.actors[i]->x;
            D_00908CA0.actors[i]->x = z;
            D_00908CA0.actors[i]->z *= -1.0f;
            D_00908CA0.actors[i]->x += offsetX;
            D_00908CA0.actors[i]->z += offsetZ;
            D_00908CA0.actors[i]->previousHeading += 0x4000;
            D_00908CA0.actors[i]->heading += 0x4000;
        }
    }
}

static inline s32 endingSceneFrames(EndingScene *scene, s16 first, s16 last) {
    switch (scene->phase) {
    case 0:
        scene->phase++;
        break;
    case 1:
        func_008F9220(scene, first, last, 0);
        break;
    }
    return 1;
}

#endif
