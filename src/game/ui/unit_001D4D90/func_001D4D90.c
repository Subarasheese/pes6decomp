/* compiler: mwcc-3.0.1b151 */
#include "pes6/projected_polygon.h"

void func_001D4D90(s32 width, s32 height) {
    /* GS coordinates use four fractional bits and a pixel origin of 2048. */
    width /= 2;
    height /= 2;
    D_0052AB50[0] = (2048 + width) * 16;
    D_0052AB54[0] = (2048 - width) * 16;
    D_0052AB58[0] = (2048 + height) * 16;
    D_0052AB5C[0] = (2048 - height) * 16;
}
