/* compiler: mwcc-3.0.1b210 */
#include "pes6/kit.h"
#include "pes6/model_palette.h"
#include "pes6/clear_bytes.h"

s32 D_003AF280[15] = {2, 3, 4, 5, 6, 2, 3, 5, 6, 2, 5, 6, 2, 5, 6};

void func_002D0A00(s32 id, const Pes6KitColor *color, s32 part) {
    ImageVertexColor rgb, *entry;
    Pes6TextureFile *texture;
    clearBytes(&rgb, sizeof(rgb));
    texture = func_001454C0(id);
    if (!texture || !color)
        return;
    rgb.red = color->red * 8;
    rgb.green = color->green * 8;
    rgb.blue = color->blue * 8;
    rgb.alpha = color->alpha ? 128 : 0;
    entry = &func_0014AE80(texture)[D_003AF280[part]];
    entry->red = rgb.red;
    entry->green = rgb.green;
    entry->blue = rgb.blue;
    Pes6TextureCache_Invalidate(id);
}
