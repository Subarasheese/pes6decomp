/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_palette.h"

void func_0014E980(ImageVertexColor *p, s32 count, u8 alpha) {
    s32 i;
    for (i = 0; i < count; i++) {
        p->alpha = (p->alpha * alpha) >> 8;
        ++p;
    }
}
