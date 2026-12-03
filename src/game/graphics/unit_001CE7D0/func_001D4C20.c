/* compiler: mwcc-3.0.1b151 */
#include "pes6/projected_polygon.h"

s32 func_001D4C20(s32 count, const ProjectedPoint *points, const f32 *reciprocalW) {
    s32 right, left, above, below, behind, i;
    below = 0;
    above = 0;
    left = 0;
    right = 0;
    behind = 0;
    for (i = 0; i < count; ++i) {
        s32 x = points[i].x;
        s32 y;
        if (D_0052AB50[0] < (u32)x)
            ++right;
        if ((u32)x < D_0052AB54[0])
            ++left;
        y = points[i].y;
        if (D_0052AB58[0] < (u32)y)
            ++above;
        if ((u32)y < D_0052AB5C[0])
            ++below;
        if (x > 0x10000 || x < 0 || y > 0x10000 || y < 0 || points[i].depth < 0)
            return 0;
        if (reciprocalW[i] < 0.0f)
            ++behind;
    }
    if (right >= count || left >= count || above >= count || below >= count)
        return 0;
    /* A primitive that crosses the projection plane cannot use this draw path. */
    if (behind && behind != count)
        return 0;
    return 1;
}
