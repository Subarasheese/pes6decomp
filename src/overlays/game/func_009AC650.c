/* compiler: mwcc-3.0.1b151 */
#include "pes6/goal_net_contact.h"

static inline f32 netRoofSag(s32 index)
{
    s32 left = index;
    s32 right;
    if (index < 5) {
        right = 5 - index;
    } else if (index < 11) {
        left = index - 5;
        right = 11 - index;
    } else {
        left = index - 11;
        right = 16 - index;
    }
    return 72.0f * ((f32)(left * right) / 9.0f);
}

f32 func_009AC650(f32 x, f32 z)
{
    f32 slope, intercept, edge, rise;
    s32 left, right;
    if (z < -951.0f || 951.0f < z)
        return -640.0f;
    z = z + 951.0f;
    z = 16.0f * z / 1902.0f;
    left = (s32)z;
    right = left + 1;
    if (left < 0 || right >= 16)
        return -640.0f;
    {
        f32 leftSag = netRoofSag(left);
        f32 rightSag = netRoofSag(right);
        slope = (leftSag - rightSag) / (f32)(left - right);
        intercept = leftSag - slope * (f32)left;
    }
    edge = intercept + (-640.0f + slope * z);
    rise = (edge - (-640.0f)) / 466.0f;
    return (edge - 13906.0f * rise) + rise * x;
}
