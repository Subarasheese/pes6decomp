/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/entry_result_display.h"

extern s32 D_003E7980[1];
extern MenuCaptionBinding D_0092A960[8];

MenuCaptionLayout D_0092A9C0[MENU_LAYOUT_COUNT] = {
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
    MENU_LAYOUT_ROWS(D_0092A960), MENU_LAYOUT_ROWS(D_0092A960),
};

extern MenuLabelBinding D_0092AA40[27];

const MenuLabelLayout D_0092EDF0[MENU_LAYOUT_COUNT] = {
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
    MENU_LAYOUT_ROWS(D_0092AA40), MENU_LAYOUT_ROWS(D_0092AA40),
};

static inline EntryBlock *resultScreenAt(u32 offset) {
    return (EntryBlock *)((u8 *)&D_0092F720 + offset);
}

static inline void **resultWidgetsAt(u32 offset) {
    return (void **)((u32)D_0092F720 + offset);
}

void func_009271D0(void)
{
    s32 count, widgetIndex, labelIndex, opacityIndex;
    s32 opacity;

    if (!entryResultScreen()->active) {
        u32 resource = func_0035A3D0(0);
        u32 savedOffset = entryResultOffset();
        void *widgets = func_0035ECA0(resource, D_003E7980, 1);
        *resultWidgetsAt(savedOffset) = widgets;
        {
            void *labels = func_002F97E0(28);
            *entryResultLabelsAt(savedOffset) = labels;
        }
        func_001D7840(func_002F96F0(resultScreenAt(savedOffset)->widgets, 0), 3);

        count = func_002F9630(entryResultScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D7D60(func_002F96F0(entryResultScreen()->widgets, widgetIndex), 0);
        count = func_002F9630(entryResultScreen()->widgets);
        for (widgetIndex = 0; widgetIndex < count; ++widgetIndex)
            func_001D76B0(func_002F96F0(entryResultScreen()->widgets, widgetIndex), 255);
        {
            u32 offset = entryResultLayoutAt(entryResultOffset()) * sizeof(MenuLabelLayout);
            MenuWidgetEntry *root = func_002F96F0(entryResultScreen()->widgets, 0);
            func_002FA790(*entryResultLabelsAt(entryResultOffset()), root,
                          menuLayoutRows(&D_0092EDF0, offset), menuLayoutCount(&D_0092EDF0, offset));
        }
        for (labelIndex = 1; labelIndex <= 27; ++labelIndex)
            func_001DF4F0(menuWidgetLabel(entryResultScreen()->labels, labelIndex), 0);
        opacity = func_002D5850(entryResultScreen()->transition);
        for (opacityIndex = 1; opacityIndex <= 27; ++opacityIndex)
            func_001DF420(menuWidgetLabel(entryResultScreen()->labels, opacityIndex), (u8)opacity);

        {
            MenuWidgetEntry *root = func_002F96F0(entryResultScreen()->widgets, 0);
            const MenuCaptionLayout *layout = &D_0092A9C0[entryResultLayoutAt(entryResultOffset())];
            MenuWidgetEntry *caption = func_002F9AF0(root, layout->rows->widgetId, 8);
            func_002F9720(*entryResultLabelsAt(entryResultOffset()), 0, caption);
        }
        entryResultScreen()->labelsOpen = 1;
        if (entryResultScreen()->labelsOpen)
            func_001EDAE0(menuWidgetLabel(entryResultScreen()->labels, 0), 0);
        {
            s32 alpha = func_002D5850(entryResultScreen()->transition);
            EntryBlock *screen = entryResultScreen();
            if (screen->labelsOpen)
                func_001ED8F0(menuWidgetLabel(screen->labels, 0), (u8)alpha);
        }
        entryResultScreen()->active = 1;
    }
}
