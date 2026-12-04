#ifndef PES6_MENU_GLYPH_MEASUREMENT_H
#define PES6_MENU_GLYPH_MEASUREMENT_H

#include "pes6/menu_glyph_metrics.h"
#include "pes6/menu_text_command.h"
#include "pes6/menu_text_layout.h"

typedef enum {
    GLYPH_HEIGHT, TEXT_TOKEN_WIDTH, GLYPH_WIDTH
} GlyphMetric;

static inline u8 measureTextToken(MenuFont *font, s32 id, const char *text, u8 *metric, GlyphMetric kind)
{
    u8 length;
    func_001DCCF0((const u8 *)text);
    if (D_0052ADF0[0].hasGlyph == 0) {
        switch (D_0052ADF0[0].kind) {
        case 0:
            *metric = 0;
            length = 0;
            break;
        case 8:
            if (kind == TEXT_TOKEN_WIDTH) {
                MenuTextLayout *layout;
                length = D_0052ADF0[0].consumed;
                layout = func_001DFA30(id, 0, D_0052ADF0[0].replacement);
                func_001E1FB0(layout);
                *metric = (u8)D_0052AE70[0].width;
                func_001DF7B0(layout);
            } else if (kind == GLYPH_HEIGHT) {
                length = func_001E4A40(id, D_0052ADF0[0].replacement, metric);
            } else {
                length = func_001E4CC0(id, D_0052ADF0[0].replacement, metric);
            }
            break;
        default:
            length = D_0052ADF0[0].consumed;
            *metric = 0;
            break;
        }
    } else {
        GlyphBitmap *glyph = func_001DCFE0(font, D_0052ADF0[0].character);
        *metric = kind == GLYPH_HEIGHT ? glyph->heightMetric : glyph->width;
        length = D_0052ADF0[0].consumed;
    }
    return length;
}

#endif
