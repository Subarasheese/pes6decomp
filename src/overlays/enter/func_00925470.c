/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/entry_widget_screens.h"

extern EntryAnimationScreen *D_003EA5F0[2];
extern s32 D_003EA5EC;
extern s32 D_003E797C[1];
extern void func_001D7D80(void *widget, s16 frame);
extern MenuLabelBinding D_0092A8F0[6];

const MenuLabelLayout D_0092ED70[MENU_LAYOUT_COUNT] = {
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
    MENU_LAYOUT_ROWS(D_0092A8F0), MENU_LAYOUT_ROWS(D_0092A8F0),
};

static inline EntryAnimationScreen *currentScreen(void) {
    return D_003EA5F0[D_003EA5EC];
}

void func_00925470(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        void *widgets = func_0035ECA0(func_0035A3D0(0), D_003E797C, 1);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(6);
            currentScreen()->labels = labels;
        }
        func_001D7840(func_002F96F0(currentScreen()->widgets, 0), 3);
        func_001D7D80(func_002F96F0(currentScreen()->widgets, 0), 1);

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
                          menuLayoutRows(&D_0092ED70, offset), menuLayoutCount(&D_0092ED70, offset));
        }
        for (labelIndex = 0; labelIndex <= 5; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, labelIndex), 0);
        opacity = func_002D5850(currentScreen()->transition);
        for (opacityIndex = 0; opacityIndex <= 5; ++opacityIndex)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, opacityIndex), (u8)opacity);

        currentScreen()->active = 1;
    }
}
