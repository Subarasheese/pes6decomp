/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

void func_001E5010(MenuTextGlyph *glyph, const TextureBounds *bounds)
{
    if (!glyph || !bounds)
        return;
    glyph->corners[0].x = bounds->x;
    glyph->corners[0].y = bounds->y;
    glyph->corners[0].z = 0.0f;
    glyph->corners[0].w = 1.0f;
    glyph->corners[1].x = bounds->x + bounds->width;
    glyph->corners[1].y = glyph->corners[0].y;
    glyph->corners[1].z = glyph->corners[0].z;
    glyph->corners[1].w = glyph->corners[0].w;
    glyph->corners[2].x = glyph->corners[0].x;
    glyph->corners[2].y = bounds->y + bounds->height;
    glyph->corners[2].z = glyph->corners[0].z;
    glyph->corners[2].w = glyph->corners[0].w;
    glyph->corners[3].x = glyph->corners[1].x;
    glyph->corners[3].y = glyph->corners[2].y;
    glyph->corners[3].z = glyph->corners[0].z;
    glyph->corners[3].w = glyph->corners[0].w;
}
