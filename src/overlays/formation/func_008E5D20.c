/* compiler: mwcc-3.0.1b210 */
#include "pes6/widget_color.h"

typedef struct {
    f32 x, y;
} FormationPosition;
typedef struct {
    u8 reserved00[4];
    FormationPosition positions[11];
    u8 reserved5c[0xbc - 0x5c];
    FormationPosition saved[11];
    u8 reserved114[0x1de - 0x114], mode, reserved1df[0x6d0 - 0x1df];
    ColoredQuad *markers[11];
} FormationMarkers;

extern void func_008E5BC0(FormationMarkers *page, s32 index);
extern void func_008E34E0(FormationMarkers *page), func_008E3950(FormationMarkers *page);
extern void func_008BAC60(WidgetColor *color);

void func_008E5D20(FormationMarkers *page)
{
    WidgetColor color;
    s32 i;
    if (!page)
        return;
    for (i = 0; i < 11; ++i) {
        page->positions[i].x = page->saved[i].x;
        page->positions[i].y = page->saved[i].y;
        func_008E5BC0(page, i);
    }
    if (page->mode == 5)
        func_008E34E0(page);
    func_008E3950(page);
    func_008BAC60(&color);
    for (i = 0; i < 11; ++i)
        func_001EEE60(page->markers[i], &color);
}
