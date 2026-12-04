/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"
#include "pes6/heap.h"

void func_001E1DC0(MenuTextLayout *layout)
{
    /* Temporary texture list in the Emotion Engine scratchpad. */
    GlyphAtlasTexture **scratch = (GlyphAtlasTexture **)0x70000000;
    s32 i;
    s32 found;
    MenuTextGlyph *glyph;
    if (!layout->glyphCount)
        return;
    if (layout->textures) {
        Pes6Heap_Free(layout->textures);
        layout->textures = 0;
    }
    layout->textureCount = 0;
    glyph = layout->first;
    do {
        i = 0;
        found = 0;
        for (; i < layout->textureCount; ++i) {
            if (glyph->atlas->texture == scratch[i]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            scratch[layout->textureCount] = glyph->atlas->texture;
            ++layout->textureCount;
        }
        glyph = glyph->next;
    } while (glyph);
    layout->textures = func_00153FD0(func_001540C0(), layout->textureCount, sizeof(*layout->textures));
    for (i = 0; i < layout->textureCount; ++i)
        layout->textures[i] = scratch[i];
}
