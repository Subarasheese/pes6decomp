/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_placement.h"

typedef struct {
    u8 reserved00[0x5a0];
    WidgetPoint position;
    u8 reserved5a8[0x4];
    WidgetPoint size;
    u8 reserved5b4[0x20];
    s32 origin;
    u8 reserved5d8[0x338];
    NetWidget *child;
    u8 reserved914[0x94c];
    s32 border;
} NetFramedLayout;

extern void func_00165778(NetWidget *widget, s32 width, s32 height);

void func_0017DAF8(NetFramedLayout *layout)
{
    s32 inset = (layout->border * 3) / 4;
    s32 extra;

    func_001656D0(layout->child, layout->position.x + layout->origin - inset,
                  layout->position.y + layout->origin - inset);
    extra = (layout->border * 6) / 4;
    func_00165778(layout->child, layout->size.x + extra, layout->size.y + extra);
}
