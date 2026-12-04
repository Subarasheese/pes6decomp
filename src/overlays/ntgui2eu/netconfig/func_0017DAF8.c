/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_framed_widget.h"

extern void func_00165778(NetWidget *widget, s32 width, s32 height);

void func_0017DAF8(NtguiFramedWidget *layout) {
    s32 inset = (layout->border * 3) / 4;
    s32 extra;

    func_001656D0(layout->child, layout->position.x + layout->origin - inset,
                  layout->position.y + layout->origin - inset);
    extra = (layout->border * 6) / 4;
    func_00165778(layout->child, layout->size.x + extra, layout->size.y + extra);
}
