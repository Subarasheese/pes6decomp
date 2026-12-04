/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"

#include "pes6/menu_display_screens.h"

extern MenuDisplayPanel *D_003E9FC4[2];
extern s32 D_003E9FC0;
extern s32 D_003B7E10[2][3];
extern void func_001D7C20(void *widget, s32 value);
extern void *func_001C48E8(void *dest, s32 value, u32 size);

extern MenuCaptionBinding D_003B7C90[4];
extern MenuCaptionBinding D_003B7CC0[4];

MenuCaptionLayout D_003B7CF0[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT] = {
    {
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
        MENU_LAYOUT_ROWS(D_003B7C90), MENU_LAYOUT_ROWS(D_003B7C90),
    },
    {
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
        MENU_LAYOUT_ROWS(D_003B7CC0), MENU_LAYOUT_ROWS(D_003B7CC0),
    },
};

extern MenuLabelBinding D_003B7DF0[1];
extern MenuLabelBinding D_003B7E00[1];

const MenuLabelLayout D_003E6BF0[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT] = {
    {
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
        MENU_LAYOUT_ROWS(D_003B7DF0), MENU_LAYOUT_ROWS(D_003B7DF0),
    },
    {
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
        MENU_LAYOUT_ROWS(D_003B7E00), MENU_LAYOUT_ROWS(D_003B7E00),
    },
};

static inline MenuDisplayPanel *currentScreen(void) {
    return D_003E9FC4[D_003E9FC0];
}

void func_0035C930(void)
{
    s32 count, widgetIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        s32 variant = currentScreen()->variant;
        u32 resource = func_0035A3D0(0);
        void *widgets = func_0035ECA0(resource, D_003B7E10[variant], 3);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(2);
            currentScreen()->labels = labels;
        }
        func_001D7840(func_002F96F0(currentScreen()->widgets, 0), 3);

        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentScreen()->widgets, widgetIndex), 0);
        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentScreen()->widgets, widgetIndex), 255);
        func_001D7C20(func_002F96F0(currentScreen()->widgets, 0), 1);
        {
            u32 layoutOffset = currentScreen()->layout * sizeof(MenuLabelLayout);
            u32 variantOffset = currentScreen()->variant * sizeof(D_003E6BF0[0]);
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            func_002FA790(currentScreen()->labels, root,
                          menuVariantLayoutRows(&D_003E6BF0, variantOffset, layoutOffset),
                          menuVariantLayoutCount(&D_003E6BF0, variantOffset, layoutOffset));
        }
        func_001DF4F0(menuWidgetLabel(currentScreen()->labels, 1), 0);
        opacity = func_002D5850(currentScreen()->labelTransition);
        func_001DF420(menuWidgetLabel(currentScreen()->labels, 1), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            const MenuCaptionLayout *layout = &D_003B7CF0[currentScreen()->variant][currentScreen()->layout];
            MenuWidgetEntry *caption = func_002F9A50(root, layout->rows->widgetId, 34);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        func_001C48E8(currentScreen()->available, 0, sizeof(currentScreen()->available));
        currentScreen()->active = 1;
    }
}
