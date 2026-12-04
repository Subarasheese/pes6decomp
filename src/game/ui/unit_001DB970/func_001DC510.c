/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_font_lookup.h"
#include "pes6/menu_text_command.h"
#include "pes6/heap.h"
extern s8 D_003E9954;
/* The sprite work's current font is also referenced by its interior linker symbol. */
extern MenuFont *D_0052ABD4[];
void func_001DC510(void) {
    const char *cursor = D_0052ABC0[0].cursor;
    FontKerning kerning;
    u8 *mode;
    func_001E44A0(&kerning, D_0052ABC0[0].font);
    mode = &kerning.mode;
    for (;;) {
        func_001DCCF0((const u8 *)cursor);
        cursor += D_0052ADF0[0].consumed;
        if (D_0052ADF0[0].hasGlyph == 0) {
            s32 kind = D_0052ADF0[0].kind;
            if (kind == 0)
                break;
            if (kind == 1)
                break;
            if (kind == 2)
                D_0052ABC0[0].penX += D_0052ADF0[0].advance;
            continue;
        }
        {
            GlyphRun *run = func_00153FD0(func_001540C0(), 1, sizeof(GlyphRun));
            if (D_0052ABC0[0].first != 0)
                D_0052ABC0[0].last->next = run;
            else
                D_0052ABC0[0].first = run;
            D_0052ABC0[0].last = run;
            if (D_0052ABC0[0].entry != func_001DD510(D_0052ABC0[0].font, D_0052ADF0[0].character))
                D_0052ADF0[0].character = ' ';
            run->character = D_0052ADF0[0].character;
            run->bitmap = func_001DCFE0(D_0052ABD4[0], run->character);
            switch (*mode) {
            case 0:
                break;
            case 1:
                if (isKerningCharacter(run->character))
                    func_001E43B0(&kerning, run->character);
                break;
            case 2:
                if (isKerningCharacter(run->character)) {
                    D_0052ABC0[0].penX += func_001E4360(&kerning, run->character);
                    func_001E43B0(&kerning, run->character);
                } else
                    *mode = 1;
                break;
            }
            if ((s16)D_0052ABC0[0].penX + D_003E9954 > 0)
                D_0052ABC0[0].penX += D_003E9954;
            run->x = D_0052ABC0[0].penX;
            run->y = D_0052ABC0[0].penY;
            D_0052ABC0[0].penX += run->bitmap->width;
        }
    }
    if (D_0052ABC0[0].width < D_0052ABC0[0].penX)
        D_0052ABC0[0].width = D_0052ABC0[0].penX;
    D_0052ABC0[0].penX = 0;
    D_0052ABC0[0].penY += D_0052ABC0[0].entry->metrics->cellHeight;
    D_0052ABC0[0].height = D_0052ABC0[0].penY;
    D_0052ABC0[0].cursor = cursor;
}
