#ifndef PES6_MODEL_PARTICLE_GROUPS_H
#define PES6_MODEL_PARTICLE_GROUPS_H

#include "pes6/model_vertex.h"

enum { MODEL_PARTICLE_GROUPS = 12 };

typedef struct {
    u8 active, variant, flags, running;
    u8 reserved04[0x448 - 4];
} ModelParticleGroup;

typedef struct {
    u8 flags, first, second, active;
    ModelVertexPosition origin, extent;
    ModelParticleGroup groups[MODEL_PARTICLE_GROUPS];
} ModelParticleGroups;

extern ModelParticleGroups *D_00520220;

#endif
