/* compiler: mwcc-3.0.1b210-sdata4-merged-sections */
#include "pes6/entry_sprite_page.h"
#include "pes6/menu_display_layout.h"

extern s32 D_003EA544[1];
extern void func_0091A8D0(void);

MenuCaptionBinding D_00929E70[6] __attribute__((aligned(16))) = {
    {0, func_0091B050, 4}, {1, func_0091AED0, 8}, {2, func_0091AE00, 0},
    {3, func_0091AF90, 1}, {4, func_0091AC00, 3}, {7, func_0091AC00, 2},
};

MenuCaptionLayout D_00929EC0[MENU_LAYOUT_COUNT] __attribute__((aligned(16))) = {
    MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70),
    MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70),
    MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70),
    MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70),
    MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70), MENU_LAYOUT_ROWS(D_00929E70),
    MENU_LAYOUT_ROWS(D_00929E70),
};

static inline EntryScreen20 *currentScreen(void) {
    return &currentEntrySpritePage()->screen;
}

void func_0091A410(void) {
    s32 count, widgetIndex;

    if (!currentScreen()->active) {
        void *widgets = func_0035ECA0(func_0035A3D0(0), D_003EA544, 1);
        currentScreen()->widgets = widgets;
        {
            void *labels = func_002F97E0(11);
            currentScreen()->labels = labels;
        }
        func_001D7840(func_002F96F0(currentScreen()->widgets, 0), 3);

        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(currentScreen()->widgets, widgetIndex), 1);
        count = func_002F9630(currentScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(currentScreen()->widgets, widgetIndex), 0);
        func_0091A8D0();
        {
            MenuWidgetEntry *root = func_002F96F0(currentScreen()->widgets, 0);
            MenuWidgetEntry *caption =
                func_002F9AF0(root, D_00929EC0[currentScreen()->layout].rows->widgetId, 10);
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
