/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

void func_001E1AD0(GlyphAtlasEntry *entry)
{
    GlyphAtlasSheet *sheet = entry->sheet;
    GlyphAtlasGrid *grid = sheet->grid;
    s32 column, row;
    for (row = 0; row < entry->rows; ++row) {
        GlyphAtlasEntry *cell = entry + grid->columns * row;
        for (column = 0; column < entry->columns; ++column, ++cell) {
            --cell->references;
        }
    }
    --sheet->references;
}
