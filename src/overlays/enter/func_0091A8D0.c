/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"
#include "pes6/entry_widget_screens.h"

extern EntryScreen20 *D_003EA54C[2];
extern s32 D_003EA548;
extern MenuLabelBinding D_00929F40[10];

const MenuLabelLayout D_0092E800[MENU_LAYOUT_COUNT] = {
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
    MENU_LAYOUT_ROWS(D_00929F40), MENU_LAYOUT_ROWS(D_00929F40),
};

static inline EntryScreen20 *currentScreen(void) {
    return D_003EA54C[D_003EA548];
}

void func_0091A8D0(void)
{
    s32 visibilitySlot, opacitySlot, refreshSlot;
    u32 offset = currentScreen()->layout * sizeof(MenuLabelLayout);
    MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
    func_002FA790(currentScreen()->labels, root,
                  menuLayoutRows(&D_0092E800, offset), menuLayoutCount(&D_0092E800, offset));

    for (visibilitySlot = 1; visibilitySlot <= 10; ++visibilitySlot)
        func_001DF4F0(menuWidgetLabel(currentScreen()->labels, visibilitySlot), 0);
    for (opacitySlot = 1; opacitySlot <= 10; ++opacitySlot)
        func_001DF420(menuWidgetLabel(currentScreen()->labels, opacitySlot), 0);
    for (refreshSlot = 1; refreshSlot <= 10; ++refreshSlot)
        func_001DF420(menuWidgetLabel(currentScreen()->labels, refreshSlot), 0);
}
