/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"
extern s32 func_001E62C0(void);
extern void func_001DF4F0(MenuTextLayout *layout, u8 visible);
extern void func_001DF750(MenuTextLayout *layout, f32 x, f32 y);
extern void func_001DF370(MenuTextLayout *layout, s32 align),
    func_001DF330(MenuTextLayout *layout, s32 align);
extern void func_001DEF70(MenuTextLayout *layout, f32 depth);
extern void func_001E1C50(MenuTextLayout *layout);
s32 func_001F1C80(MenuWindow *window, const WindowUpdate *update) {
    MenuLabelWindow *label = (MenuLabelWindow *)window;
    MenuTextLayout *text = label->text;
    if ((func_001E62C0() & 2) == 2) {
        u8 *dirty;
        func_001DF4F0(text, window->enabled);
        dirty = &window->dirty;
        if (*dirty & 1) {
            WindowBounds bounds = window->bounds;
            func_001DF750(text, update->x + bounds.x, update->y + bounds.y);
            func_001DF510(text, bounds.width, bounds.height);
        }
        if ((*dirty >> 1) & 1) {
            func_001DF370(text, label->horizontalAlign);
            func_001DF330(text, label->verticalAlign);
        }
        func_001DF460((ColorWidget *)text, &label->color);
        func_001DEF70(text, update->z);
        func_001E1C50(text);
    }
    window->dirty = 0;
    return text->packetSize;
}
