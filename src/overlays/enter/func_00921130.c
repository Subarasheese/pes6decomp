/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"

typedef struct {
    void *widgets, *labels;
    u8 transition[8];
    u8 reserved10[0x20 - 0x10];
    u8 available[37];
    u8 reserved45[0x4C - 0x45];
    s32 layout;
    u8 reserved50[0x5C - 0x50];
    u8 active : 1, labelsOpen : 1;
    u8 reserved5D[3];
    s32 variant;
} EntryVariantScreen;
extern EntryVariantScreen *D_003EA5D8[2];
extern s32 D_003EA5D4;
extern s32 D_0092A690[][1];
extern void func_001D7C20(void *widget, s32 value);
extern void *func_001C48E8(void *dest, s32 value, u32 size);

extern MenuCaptionBinding D_0092A510[4];
extern MenuCaptionBinding D_0092A540[4];

MenuCaptionLayout D_0092A570[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT] = {
    {
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
        MENU_LAYOUT_ROWS(D_0092A510), MENU_LAYOUT_ROWS(D_0092A510),
    },
    {
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
        MENU_LAYOUT_ROWS(D_0092A540), MENU_LAYOUT_ROWS(D_0092A540),
    },
};

extern MenuLabelBinding D_0092A670[1];
extern MenuLabelBinding D_0092A680[1];

const MenuLabelLayout D_0092E9F0[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT] = {
    {
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
        MENU_LAYOUT_ROWS(D_0092A670), MENU_LAYOUT_ROWS(D_0092A670),
    },
    {
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
        MENU_LAYOUT_ROWS(D_0092A680), MENU_LAYOUT_ROWS(D_0092A680),
    },
};

static inline EntryVariantScreen *currentScreen(void) {
    return D_003EA5D8[D_003EA5D4];
}

void func_00921130(void)
{
    s32 count, widgetIndex;
    s32 opacity;

    if (!currentScreen()->active) {
        s32 variant = currentScreen()->variant;
        u32 resource = func_0035A3D0(0);
        void *widgets = func_0035ECA0(resource, D_0092A690[variant], 1);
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
            u32 variantOffset = currentScreen()->variant * sizeof(D_0092E9F0[0]);
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            func_002FA790(currentScreen()->labels, root,
                          menuVariantLayoutRows(&D_0092E9F0, variantOffset, layoutOffset),
                          menuVariantLayoutCount(&D_0092E9F0, variantOffset, layoutOffset));
        }
        func_001DF4F0(menuWidgetLabel(currentScreen()->labels, 1), 0);
        opacity = func_002D5850(currentScreen()->transition);
        func_001DF420(menuWidgetLabel(currentScreen()->labels, 1), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            const MenuCaptionLayout *layout = &D_0092A570[currentScreen()->variant][currentScreen()->layout];
            MenuWidgetEntry *caption = func_002F9A50(root, layout->rows->widgetId, 37);
            func_002F9720(currentScreen()->labels, 0, caption);
        }
        currentScreen()->labelsOpen = 1;
        func_001C48E8(currentScreen()->available, 0, sizeof(currentScreen()->available));
        currentScreen()->active = 1;
    }
}
