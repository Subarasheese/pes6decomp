/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/goal_net_contact.h"

static inline f32 netBackHeight(f32 x, f32 slope, f32 intercept)
{
    return slope * x - intercept;
}

s32 func_009AE7E0(const NetVector *point)
{
    if (point->x < 13412.0f)
        return 0;
    if (point->x > 13963.0f)
        return 0;
    if (point->y < -668.0f)
        return 0;
    if (point->z > 979.0f)
        return 0;
    if (point->z < -979.0f)
        return 0;
    if (point->x > 13934.0f) {
        f32 backHeight = netBackHeight(point->x, 22.068966f, 308148.97f);
        s32 inside = 1;
        if (point->y < backHeight)
            inside = 0;
        return inside;
    }
    return 1;
}
