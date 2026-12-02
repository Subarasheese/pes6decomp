/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"

typedef struct {
    void *widgets, *labels, *sideLabels[2];
    u8 transition[8];
    u32 phase;
    s32 layout;
    u8 reserved20[0x2C - 0x20];
    u8 active : 1, labelsOpen : 1, sidesOpen : 1;
} EntrySidesScreen;
extern EntrySidesScreen *D_003EA540[2];
extern s32 D_003EA53C;
extern MenuLabelBinding D_00929D50[9];
extern MenuLabelBinding D_00929DC0[8];

const MenuLabelLayout D_0092E6F0[2][MENU_LAYOUT_COUNT] = {
    {
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
        MENU_LAYOUT_ROWS(D_00929D50), MENU_LAYOUT_ROWS(D_00929D50),
    },
    {
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
        MENU_LAYOUT_ROWS(D_00929DC0), MENU_LAYOUT_ROWS(D_00929DC0),
    },
};

static inline EntrySidesScreen *currentScreen(void) {
    return D_003EA540[D_003EA53C];
}

void func_00918B60(void)
{
    s32 side;
    const MenuLabelBinding *rows = D_0092E6F0[0][currentScreen()->layout].rows;
    for (side = 0; side <= 1; ++side) {
        EntrySidesScreen *screen = currentScreen();
        MenuWidgetEntry *root = func_002F96F0(screen->widgets, side + 1);
        func_002FA790(currentScreen()->sideLabels[side], root, rows, D_0092E6F0[0][screen->layout].count);
    }
    {
        u32 offset = currentScreen()->layout * sizeof(MenuLabelLayout);
        MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
        func_002FA790(currentScreen()->labels, root, menuLayoutRows(&D_0092E6F0[1], offset),
                      menuLayoutCount(&D_0092E6F0[1], offset));
    }
    currentScreen()->sidesOpen = 1;
    {
        s32 sideIndex, slot;
        for (sideIndex = 0; sideIndex <= 1; ++sideIndex) {
            for (slot = 1; slot <= 9; ++slot)
                func_001DF4F0(menuWidgetLabel(currentScreen()->sideLabels[sideIndex], slot), 1);
        }
        for (slot = 0; slot <= 7; ++slot)
            func_001DF4F0(menuWidgetLabel(currentScreen()->labels, slot), 1);
    }
    {
        s32 sideIndex, slot;
        for (sideIndex = 0; sideIndex <= 1; ++sideIndex) {
            for (slot = 1; slot <= 9; ++slot)
                func_001DF420(menuWidgetLabel(currentScreen()->sideLabels[sideIndex], slot), 0);
        }
        for (slot = 0; slot <= 7; ++slot)
            func_001DF420(menuWidgetLabel(currentScreen()->labels, slot), 0);
    }
}
