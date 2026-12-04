/* compiler: mwcc-3.0.1b151 */
#include "types.h"

static inline f32 segmentSide(f32 x1, f32 z1, f32 x2, f32 z2, f32 x, f32 z) {
    return (x1 - x2) * (z - z1) + (z1 - z2) * (x1 - x);
}

s32 func_00BD8910(f32 ax, f32 az, f32 bx, f32 bz, f32 cx, f32 cz, f32 dx, f32 dz) {
    if (ax >= bx) {
        if ((ax < cx && ax < dx) || (bx > cx && bx > dx))
            return 0;
    } else {
        if ((bx < cx && bx < dx) || (ax > cx && ax > dx))
            return 0;
    }
    if (az >= bz) {
        if ((az < cz && az < dz) || (bz > cz && bz > dz))
            return 0;
    } else {
        if ((bz < cz && bz < dz) || (az > cz && az > dz))
            return 0;
    }
    if (segmentSide(cx, cz, dx, dz, ax, az) * segmentSide(cx, cz, dx, dz, bx, bz) > 0.0f)
        return 0;
    return !(segmentSide(ax, az, bx, bz, cx, cz) * segmentSide(ax, az, bx, bz, dx, dz) > 0.0f);
}
