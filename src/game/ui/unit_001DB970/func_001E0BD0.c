/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
#include "pes6/heap.h"
#include "pes6/ui_texture.h"

GlyphAtlasSheet *func_001E0BD0(FontGlyphAtlas *font, GlyphAtlasGrid *grid, u8 indexed,
                               const WidgetColor *palette) {
    s32 count = grid->columns * grid->rows;
    GlyphAtlasSheet *sheet = func_00153FD0(
        func_001540C0(), 1, sizeof(GlyphAtlasSheet) + count * sizeof(GlyphAtlasEntry));
    GlyphAtlasEntry *entry;
    GlyphAtlasSheet *p, *before;
    Pes6TextureFile *texture;
    s32 key, id;
    sheet->entries = (GlyphAtlasEntry *)(sheet + 1);
    sheet->grid = grid;
    entry = sheet->entries;
    if (count)
        do {
            entry->sheet = sheet;
            ++entry;
        } while (--count);
    sheet->palette[0] = palette[0];
    sheet->palette[1] = palette[1];
    key = indexed * 50 + ((font->font->id - 1) * 150 + 0x55F0);
    p = grid->first;
    while (p) {
        if (key != Pes6Texture_GetCacheKey(p->texture.file))
            break;
        p = p->next;
        ++key;
    }
    texture = func_001515E0(0, key, (u32)font->format, font->width, font->height);
    func_001E0DF0(font, sheet, texture, indexed);
    sheet->texture.file = texture;
    func_00145750(texture);
    id = Pes6Texture_GetCacheKey(sheet->texture.file);
    before = grid->first;
    if (before == 0) {
        grid->first = sheet;
        grid->last = sheet;
        sheet->prev = 0;
        sheet->next = 0;
    } else {
        do {
            if (Pes6Texture_GetCacheKey(before->texture.file) > id)
                break;
            before = before->next;
        } while (before);
        if (!before) {
            grid->last->next = sheet;
            sheet->prev = grid->last;
            grid->last = sheet;
            sheet->next = 0;
        } else {
            GlyphAtlasSheet *prev = before->prev;
            if (prev)
                prev->next = sheet;
            else
                grid->first = sheet;
            sheet->prev = prev;
            sheet->next = before;
            before->prev = sheet;
        }
    }
    return sheet;
}
