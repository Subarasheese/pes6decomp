#ifndef PES6_MENU_SELECTOR_H
#define PES6_MENU_SELECTOR_H

#include "pes6/menu_window.h"
#include "pes6/widget_position.h"

typedef struct {
    MenuWindow window;
    void *animation;
} MenuSelectorMarker;

typedef struct {
    s32 style;
    WindowBounds bounds;
    MenuWindow *root, *window;
    MenuSelectorMarker *markers[2];
    MenuWindow *labels[2];
} MenuSelector;

typedef char check_menu_selector_size[sizeof(MenuSelector) == 0x2c ? 1 : -1];

extern MenuSelector *func_002E45B0(s32 style, const WidgetPosition *bounds);
extern void func_002E3DE0(MenuSelector *menu, const WidgetPosition *bounds);

extern u32 D_003F7790[];
extern s16 func_001D7B80(void *animation);
extern s32 func_001D7BA0(void *animation);
extern void func_001D7C20(void *animation, s32 mode), func_001D7D80(void *animation, s16 frame);
extern s32 func_001F3D10(MenuWindow *window, u8 enabled);

static inline void syncSelectorMarkers(MenuSelector *menu)
{
    s16 frame = (s16)(D_003F7790[0] % 46);
    s32 i;
    for (i = 0; i < 2; ++i) {
        if (menu->markers[i] && func_001D7BA0(menu->markers[i]->animation) == 2)
            func_001D7D80(menu->markers[i]->animation, frame);
    }
}

#endif
