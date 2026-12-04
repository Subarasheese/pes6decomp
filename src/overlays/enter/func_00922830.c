/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/entry_widget_screens.h"

extern EntryScreen20 *D_003EA5E0[2];
extern s32 D_003EA5DC;
extern f32 Pes6Wind_GetSpeed(void);
extern void func_00922E70(void);
extern s32 D_003E7974[1];

extern MenuCaptionBinding D_0092A700[2];

MenuCaptionLayout D_0092A720[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
    MENU_LAYOUT_ROWS(D_0092A700), MENU_LAYOUT_ROWS(D_0092A700),
};

extern MenuLabelBinding D_0092A7A0[3];

const MenuLabelLayout D_0092EB50[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
    MENU_LAYOUT_ROWS(D_0092A7A0), MENU_LAYOUT_ROWS(D_0092A7A0),
};

static inline EntryScreen20 *currentScreen(void) {
    return D_003EA5E0[D_003EA5DC];
}

void func_00922830(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        u32 resource = func_0035A3D0(0);
        void *widgets = func_002F97E0(2);
        MenuWidgetEntry *root;
        s32 widgetId = D_003E7974[0];
        currentScreen()->widgets = widgets;
        root = func_002F9440(resource, widgetId);
        func_002F9720(currentScreen()->widgets, 0, root);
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
                          menuLayoutRows(&D_0092EB50, offset), menuLayoutCount(&D_0092EB50, offset));
        }
        for (labelIndex = 1; labelIndex <= 3; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, labelIndex), 0);
        opacity = func_002D5850(currentScreen()->transition);
        for (opacityIndex = 1; opacityIndex <= 3; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, opacityIndex), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            MenuWidgetEntry *caption = func_002F9AF0(root, D_0092A720[currentScreen()->layout].rows->widgetId, 2);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        if (currentScreen()->labelsOpen) {
            void *label = menuWidgetLabel(currentScreen()->labels, 0);
            func_002F99A0(D_0092A720[currentScreen()->layout].rows,
                          D_0092A720[currentScreen()->layout].count, label);
        }
        func_00922E70();
        {
            s32 visible = 1;
            if (Pes6Wind_GetSpeed() < 1.0f)
                visible = 0;
            func_001D7D60(func_002F96F0(currentScreen()->widgets, 1), visible);
        }
        currentScreen()->active = 1;
    }
}
