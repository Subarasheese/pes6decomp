/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/menu_display_screens.h"

extern MenuDisplayScreen *D_003E9FCC[2];
extern s32 D_003E9FC8;
extern s32 D_003E7690[1];

extern MenuCaptionBinding D_003B7E50[2];

MenuCaptionLayout D_003B7E70[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
    MENU_LAYOUT_ROWS(D_003B7E50), MENU_LAYOUT_ROWS(D_003B7E50),
};

extern MenuLabelBinding D_003B7EF0[3];
extern MenuLabelBinding D_003B7F20[4];

const MenuLabelLayout D_003E6D30[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_003B7EF0), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
    MENU_LAYOUT_ROWS(D_003B7F20), MENU_LAYOUT_ROWS(D_003B7F20),
};

static inline MenuDisplayScreen *currentScreen(void) {
    return D_003E9FCC[D_003E9FC8];
}

void func_003600B0(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        void *widgets = func_0035ECA0(func_0035A3D0(0), D_003E7690, 1);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(5);
            currentScreen()->labels = labels;
        }
        func_001D7840(func_002F96F0(currentScreen()->widgets, 0), 3);

        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentScreen()->widgets, widgetIndex), 0);
        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentScreen()->widgets, widgetIndex), 255);
        {
            u32 offset = currentScreen()->layout * sizeof(MenuLabelLayout);
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            func_002FA790(currentScreen()->labels, root,
                          menuLayoutRows(&D_003E6D30, offset), menuLayoutCount(&D_003E6D30, offset));
        }
        for (labelIndex = 1; labelIndex <= 4; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, labelIndex), 0);
        opacity = func_002D5850(currentScreen()->transition);
        for (opacityIndex = 1; opacityIndex <= 4; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, opacityIndex), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            MenuWidgetEntry *caption = func_002F9A50(root, D_003B7E70[currentScreen()->layout].rows->widgetId, 2);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        if (currentScreen()->labelsOpen) {
            void *label = menuWidgetLabel(currentScreen()->labels, 0);
            func_002F99A0(D_003B7E70[currentScreen()->layout].rows,
                          D_003B7E70[currentScreen()->layout].count, label);
        }
        currentScreen()->active = 1;
    }
}
