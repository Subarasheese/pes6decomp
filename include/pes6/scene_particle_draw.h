#ifndef PES6_SCENE_PARTICLE_DRAW_H
#define PES6_SCENE_PARTICLE_DRAW_H

#include "pes6/model_vertex.h"
#include "pes6/cue_image_set.h"

enum { SCENE_LINE_COUNT = 72, SCENE_SPRITE_COUNT = 42 };

typedef struct {
    s16 variant;
    u8 callbackActive, changingCount;
    s16 targetCount, count, stepTimer, changeTimer;
    ModelVertexPosition velocity[2], origin[2], extent[2];
    CueDraw draw;
    ModelVertex24 vertices[SCENE_LINE_COUNT][2];
} SceneLineParticles;

typedef struct {
    u8 timers[SCENE_SPRITE_COUNT], frame, count;
    ModelVertexPosition positions[SCENE_SPRITE_COUNT], origin, motion[4];
} SceneSpriteParticles;

typedef char check_scene_line_particles[sizeof(SceneLineParticles) == 0xde4 ? 1 : -1];
typedef char check_scene_sprite_particles[sizeof(SceneSpriteParticles) == 0x260 ? 1 : -1];

extern SceneLineParticles *D_0051FFB8;
extern SceneSpriteParticles *D_0051FFC0;
extern u8 D_0051FF4E[];
extern void func_002562B0(s32 callback), Pes6Heap_Free(void *allocation);

static inline void disableParticleCallback(void)
{
    if (D_0051FFB8 != 0 && D_0051FFB8->callbackActive != 0) {
        func_002562B0(8);
        D_0051FFB8->callbackActive = 0;
    }
}

#endif
