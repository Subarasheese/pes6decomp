/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"
extern s32 func_001DD3C0(s32 font);
extern void *func_001F4140(u8 *parent, s8 type, s32 size);
extern void func_001F4080(void *window);
extern MenuTextLayout *func_001DF8D0(s32 font, const MenuTextOrigin *origin, const char *text,
                                     u8 indexed, const WidgetColor *palette);
extern WidgetColor D_003E74C0;
MenuWindow *func_001F1A30(MenuWindow *parent, s32 font, const WindowSize *inset, const char *text,
                          u8 indexed, const WidgetColor *palette) {
    MenuLabelWindow *label;
    WindowBounds outer, bounds;
    if (!parent)
        return 0;
    if (!func_001DD3C0(font))
        return 0;
    label = func_001F4140((u8 *)parent, 8, sizeof(*label));
    outer = parent->bounds;
    bounds.x = inset->width;
    bounds.y = inset->height;
    bounds.width = (0.0f + outer.width) - 2.0f * inset->width;
    bounds.height = (0.0f + outer.height) - 2.0f * inset->height;
    func_001F3D80(&label->window, &bounds, 0);
    label->text = func_001DF8D0(font, 0, text, indexed, palette);
    if (!label->text) {
        func_001F4080(label);
        return 0;
    }
    setLabelColor(label, &D_003E74C0);
    setHorizontalAlignment(label, 0);
    setVerticalAlignment(label, 0);
    label->window.update = func_001F1C80;
    label->window.draw = func_001F1C30;
    label->window.destroy = func_001F1990;
    label->window.dirty = 255;
    return &label->window;
}
