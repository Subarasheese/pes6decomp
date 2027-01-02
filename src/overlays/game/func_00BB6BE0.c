/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char D_00CBD240[];

f32 func_00BB6BE0(s32 a0, f32 x) {
    f32 t = *(f32 *)(D_00CBD240 + 8) / 8729.0f;
    f32 t2 = t * t;
    f32 u, u2;

    if (*(f32 *)(D_00CBD240 + 8) > 0.0f) {
        u = *(f32 *)D_00CBD240 / 13465.0f;
        u2 = u * u;
        x = x * (1.0f - t2) + t2 * (9.0f * (1.0f - u2) + 7.0f * u2);
    } else {
        x = x * (1.0f - t2) + 5.0f * t2;
    }
    return x;
}
