/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_glyph_transform.h"
#include "pes6/menu_text_command.h"

typedef struct {
    TextCommandState token;
    MenuTextGlyph *glyph, *nextGlyph;
    const char *text, *nextText;
    f32 x, y;
    FontScale spacing;
    u8 reserved3c[4];
    s32 lines;
    u8 reserved44[4];
} TextLineWork;

typedef char check_text_line_work_size[sizeof(TextLineWork) == 0x48 ? 1 : -1];
extern TextLineWork D_0052AE80[];
WidgetPosition D_00399350 = {0.0f, 0.0f, 0.0f, 1.0f};

static inline void beginGlyphLines(MenuTextLayout *layout)
{
    func_001C48E8(D_0052AE80, 0, sizeof(TextLineWork));
    D_0052AE80[0].glyph = layout->first;
    D_0052AE80[0].text = layout->text;
    D_0052AE80[0].x = 0.0f;
    D_0052AE80[0].y = 0.0f;
    D_0052AE80[0].spacing.x = layout->spacing.x;
    D_0052AE80[0].spacing.y = layout->spacing.y;
    func_001C48E8(D_0052AE70, 0, sizeof(MenuTextExtents));
    layout->visibleGlyphCount = 0;
}

static inline void transformLineGlyphs(MenuTextLayout *layout)
{
    MenuTextGlyph *glyph = layout->first;
    WidgetPosition origin = D_00399350;
    origin.x = layout->x;
    origin.y = layout->y;
    origin.z = layout->z;
    transformVisibleGlyphs(layout, glyph, &origin);
}

void func_001E2080(MenuTextLayout *layout)
{
    beginGlyphLines(layout);
    transformLineGlyphs(layout);
}
