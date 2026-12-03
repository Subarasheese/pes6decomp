/* compiler: mwcc-3.0.1b151 */
#include "pes6/projected_polygon.h"

s32 func_001D2F90(s32 count, const f32 *const *vertices, ProjectedPoint *points, f32 *reciprocalW) {
    f32 world[4];
    s32 i;
    ProjectedPoint *first = points;
    f32 *weights = reciprocalW;

    world[3] = 1.0f;
    for (i = 0; i < count; ++i) {
        const f32 *vertex = *vertices;
        world[0] = vertex[0];
        world[1] = vertex[1];
        world[2] = vertex[2];
        *reciprocalW = func_00140F40(points, world, 1);
        ++points;
        ++reciprocalW;
        ++vertices;
    }
    return func_001D4C20(count, first, weights);
}
