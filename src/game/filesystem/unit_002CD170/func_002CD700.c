/* compiler: mwcc-3.0.1b198 */
#include "pes6/kit.h"
#include "pes6/match_strip_colors.h"

extern MatchColor D_00591DE1[], D_00591DE5[];

void func_002CD700(Pes6MatchKit *kit) {
    const MatchColor *color = kit->colorSet[0] ? D_00591DE5 : D_00591DE1;
    kit->colors[0].red = (u32)color->red >> 3;
    kit->colors[0].green = (u32)color->green >> 3;
    kit->colors[0].blue = (u32)color->blue >> 3;
    kit->colors[0].alpha = 1;
    kit->colors[17].red = kit->colors[17].blue = kit->colors[17].green = 0;
    kit->colors[18].red = kit->colors[18].blue = kit->colors[18].green = 31;
    kit->colors[17].alpha = kit->colors[18].alpha = 1;
    kit->mode = 2;
    kit->partBase = 0;
    kit->flags[10] = 0;
    kit->flags[1] = 0;
    kit->flags[2] = 8;
    kit->flags[3] = 0;
    kit->flags[4] = 1;
    kit->flags[5] = 0;
    kit->flags[7] = 0;
    kit->model = 0xc0;
    kit->firstVariant = 1;
}
