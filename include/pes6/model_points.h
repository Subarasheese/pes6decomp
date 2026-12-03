#ifndef PES6_MODEL_POINTS_H
#define PES6_MODEL_POINTS_H

#include "pes6/model_vertex.h"

typedef struct {
    f32 scale;
    s16 first, second;
    ModelVertexPosition position;
} ModelPoint;

typedef struct {
    s32 count;
    ModelPoint entries[];
} ModelPoints;

typedef struct {
    u8 reserved00[0x20];
    ModelPoints *list;
} ModelPointResource;

typedef char check_model_point_size[sizeof(ModelPoint) == 0x14 ? 1 : -1];
extern ModelPointResource *D_00520090;

#endif
