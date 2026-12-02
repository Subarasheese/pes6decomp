/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/entry_widget_screens.h"

extern EntryOptionScreen *D_003EA554[2];
extern s32 D_003EA550;
extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern s32 D_003E796C[1];

extern MenuCaptionBinding D_00929FE0[6];

MenuCaptionLayout D_0092A030[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
    MENU_LAYOUT_ROWS(D_00929FE0), MENU_LAYOUT_ROWS(D_00929FE0),
};

extern MenuLabelBinding D_0092A100[3];

const MenuLabelLayout D_0092E890[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
    MENU_LAYOUT_ROWS(D_0092A100), MENU_LAYOUT_ROWS(D_0092A100),
};

static inline EntryOptionScreen *currentScreen(void) {
    return D_003EA554[D_003EA550];
}

void func_0091BD30(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        void *widgets = func_0035ECA0(func_0035A3D0(0), D_003E796C, 1);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(4);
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
                          menuLayoutRows(&D_0092E890, offset), menuLayoutCount(&D_0092E890, offset));
        }
        for (labelIndex = 1; labelIndex <= 3; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, labelIndex), 0);
        opacity = func_002D5850(currentScreen()->transition);
        for (opacityIndex = 1; opacityIndex <= 3; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, opacityIndex), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            MenuWidgetEntry *caption = func_002F9AF0(root, D_0092A030[currentScreen()->layout].rows->widgetId, 6);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        func_001C48E8(currentScreen()->available, 0, sizeof(currentScreen()->available));
        if (currentScreen()->labelsOpen) {
            void *label = menuWidgetLabel(currentScreen()->labels, 0);
            func_002F99A0(D_0092A030[currentScreen()->layout].rows,
                          D_0092A030[currentScreen()->layout].count, label);
        }
        currentScreen()->active = 1;
    }
}
