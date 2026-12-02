/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_font_sprite.h"
#include "pes6/heap.h"

extern s32 D_0052ADF4[];

MenuSprite *func_001DBB80(s32 font, u16 width, u16 height, const char *text, s32 heap)
{
    MenuSprite *sprite;
    MenuFont *entry;
    GlyphRun *run;
    if (!text)
        return 0;
    if (!func_001DD3C0(font))
        return 0;
    func_001C48E8(D_0052ABC0, 0, sizeof(*D_0052ABC0));
    entry = func_001DD520(font);
    D_0052ABC0[0].entry = entry;
    if (!entry)
        return 0;
    D_0052ABC0[0].font = font;
    if ((u16)width > entry->metrics->cellWidth)
        D_0052ABC0[0].widthLimit = width;
    else
        D_0052ABC0[0].widthLimit = 0xFFFF;
    if ((u16)height > entry->metrics->cellHeight)
        D_0052ABC0[0].heightLimit = height;
    else
        D_0052ABC0[0].heightLimit = 0xFFFF;
    D_0052ABC0[0].text = text;
    D_0052ABC0[0].heap = heap;
    D_0052ABC0[0].cursor = text;
    D_0052ABC0[0].lineCount = 0;
    do {
        func_001DC510();
        D_0052ABC0[0].lineCount++;
    } while (D_0052ADF4[0]);
    if (D_0052ABC0[0].entry->metrics->paletteEntries == 16)
        D_0052ABC0[0].width = (D_0052ABC0[0].width + 1) / 2;
    sprite = func_001DBDD0();
    func_001DC950(sprite);
    run = D_0052ABC0[0].first;
    if (run) {
        do {
            GlyphRun *next = run->next;
            Pes6Heap_Free(run);
            run = next;
        } while (run);
        D_0052ABC0[0].first = 0;
        D_0052ABC0[0].last = 0;
    }
    return sprite;
}
