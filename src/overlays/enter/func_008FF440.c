/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/entry_widget_screens.h"

extern EntryScreen1C *D_003EA51C[2];
extern s32 D_003EA518;
extern s32 D_003E7960[1];

extern MenuCaptionBinding D_00928D00[2];

MenuCaptionLayout D_00928D20[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
    MENU_LAYOUT_ROWS(D_00928D00), MENU_LAYOUT_ROWS(D_00928D00),
};

extern MenuLabelBinding D_00928DA0[12];

const MenuLabelLayout D_0092AD00[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
    MENU_LAYOUT_ROWS(D_00928DA0), MENU_LAYOUT_ROWS(D_00928DA0),
};

static inline EntryScreen1C *currentScreen(void) {
    return D_003EA51C[D_003EA518];
}

void func_008FF440(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;

    if (!currentScreen()->active) {
        void *widgets = func_0035ECA0(func_0035A3D0(0), D_003E7960, 1);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(13);
            currentScreen()->labels = labels;
        }
        func_001D7840(func_002F96F0(currentScreen()->widgets, 0), 3);

        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentScreen()->widgets, widgetIndex), 1);
        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentScreen()->widgets, widgetIndex), 0);
        {
            u32 offset = currentScreen()->layout * sizeof(MenuLabelLayout);
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            func_002FA790(currentScreen()->labels, root,
                          menuLayoutRows(&D_0092AD00, offset), menuLayoutCount(&D_0092AD00, offset));
        }
        for (labelIndex = 1; labelIndex <= 12; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, labelIndex), 1);
        for (opacityIndex = 1; opacityIndex <= 12; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, opacityIndex), 0);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            MenuWidgetEntry *caption = func_002F9AF0(root, D_00928D20[currentScreen()->layout].rows->widgetId, 2);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        if (currentScreen()->labelsOpen)
            func_001EDAE0(menuWidgetLabel(currentScreen()->labels, 0), 1);
        if (currentScreen()->labelsOpen)
            func_001ED8F0(menuWidgetLabel(currentScreen()->labels, 0), 0);
        currentScreen()->active = 1;
    }
}
