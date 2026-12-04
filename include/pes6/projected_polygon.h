#ifndef PES6_PROJECTED_POLYGON_H
#define PES6_PROJECTED_POLYGON_H

#include "types.h"

typedef struct {
    s32 x, y, depth, fog;
} ProjectedPoint;

extern u32 D_0052AB50[], D_0052AB54[], D_0052AB58[], D_0052AB5C[];
extern f32 func_00140F40(ProjectedPoint *out, const f32 world[4], s32 integerDepth);
extern s32 func_001D4C20(s32 count, const ProjectedPoint *points, const f32 *reciprocalW);
extern s32 func_001D2F90(s32 count, const f32 *const *vertices, ProjectedPoint *points,
                         f32 *reciprocalW);
extern void func_001D4D90(s32 width, s32 height);

#endif
