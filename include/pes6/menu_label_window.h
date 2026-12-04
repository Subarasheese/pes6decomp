#ifndef PES6_MENU_LABEL_WINDOW_H
#define PES6_MENU_LABEL_WINDOW_H
#include "pes6/menu_window.h"
#include "pes6/widget_color.h"
#include "pes6/label_position.h"
struct MenuTextLayout;
typedef struct {
    MenuWindow window;
    s32 horizontalAlign, verticalAlign;
    WidgetColor color;
    struct MenuTextLayout *text;
} MenuLabelWindow;
typedef char check_menu_label_window_size[sizeof(MenuLabelWindow) == 0x58 ? 1 : -1];
MenuWindow *func_001F1A30(MenuWindow *parent, s32 font, const WindowSize *inset, const char *text,
                          u8 indexed, const WidgetColor *palette);
MenuWindow *func_001F1A10(MenuWindow *parent, s32 font, const WindowSize *inset, const char *text,
                          u8 indexed, const WidgetColor *palette);
MenuWindow *func_001F1A20(MenuWindow *parent, s32 font, const WindowSize *inset, const char *text);
s32 func_001F1C80(MenuWindow *window, const WindowUpdate *update);
void func_001F1C30(void *window), func_001F1990(void *window);
void func_001F1810(void *window, s32 alignment), func_001F1860(void *window, s32 alignment);
void func_001F18D0(void *window, const WidgetColor *color),
    func_001F1950(void *window, const char *text);
void func_001F16E0(void *window,const FontScale *spacing),func_001F17C0(void *window);
void func_001F18B0(void *window, s32 alpha);
static inline void setLabelColor(MenuLabelWindow *label, const WidgetColor *color) {
    if (label && color)
        label->color = *color;
}
static inline void setHorizontalAlignment(MenuLabelWindow *label, s32 value) {
    if (!label)
        return;
    if (!label->text)
        return;
    if (label->horizontalAlign != value) {
        label->horizontalAlign = value;
        label->window.dirty |= 2;
    }
}
static inline void setVerticalAlignment(MenuLabelWindow *label, s32 value) {
    if (!label)
        return;
    if (!label->text)
        return;
    if (label->verticalAlign != value) {
        label->verticalAlign = value;
        label->window.dirty |= 2;
    }
}

#endif
