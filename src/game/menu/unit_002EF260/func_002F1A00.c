/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_dialog_page.h"
#include "pes6/menu_label_window.h"
#include "pes6/clear_bytes.h"
FontScale D_003B4178 = {0.0f, 6.0f};
s32 func_002F1A00(DialogItem *item, u8 flags, s8 style, MenuWindow *parent, s32 font,
                  const char *text) {
    WindowSize inset;
    WidgetColor color;
    FontScale spacing;
    clearBytes(&inset, sizeof(inset));
    spacing = D_003B4178;
    if (item->type)
        return 0;
    item->type = 1;
    item->flags = flags;
    item->mode = style;
    item->handle = func_001F1A20(parent, font, &inset, text);
    func_001F3D10(item->handle, 0);
    func_001F16E0(item->handle, &spacing);
    func_0020E310(2, &color);
    func_001F18D0(item->handle, &color);
    if (item->flags & 16)
        func_001F17C0(item->handle);
    return 1;
}
