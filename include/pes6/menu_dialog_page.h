#ifndef PES6_MENU_DIALOG_PAGE_H
#define PES6_MENU_DIALOG_PAGE_H

#include "pes6/menu_dialog_region.h"
#include "pes6/menu_dialog_controls.h"
#include "pes6/menu_frame.h"

typedef struct {
    u8 type, locked, flags;
    s8 mode;
    u8 imageIndex, reserved05[0x10 - 5];
    WindowBounds bounds;
    void *handle;
} DialogItem;
typedef struct {
    DialogItem item;
    MenuFrame frame;
    u8 reserved48[4];
} DialogChoice;
typedef struct {
    DialogItem primary[2];
    union {
        struct {
            DialogItem labels[8];
            DialogChoice choices[10];
        };
        DialogItem labelTargets[10];
    };
    f32 indicatorScale;
    WidgetGeometry *indicators[2];
    MenuFrame indicatorFrame;
    s8 primaryCount, labelCount, choiceCount;
    u8 hasIndicator;
    struct MenuCursor *cursor;
    f32 scale, field49C, field4A0;
} DialogPage;
typedef struct {
    u8 state, dirty, selectionDirty, reserved03[4];
    s8 style, page, selectedIndex;
    u8 reserved0a[2];
    MenuDialogRegion region;
    u8 reservedA0[4];
    MenuWindow *windows[3], *layers;
    DialogPage pages[2];
    s32 mode;
    MenuWindow *markerWindow;
    WidgetGeometry *marker;
} MenuDialogPlacement;
typedef char check_dialog_page_size[sizeof(DialogPage) == 0x4a4 ? 1 : -1];
typedef char check_dialog_placement_size[sizeof(MenuDialogPlacement) == 0xa08 ? 1 : -1];
s32 func_002F1420(DialogItem *item, const WidgetColor *color),
    func_002F1760(DialogItem *item, const char *text);
void func_002F1800(DialogItem *item, s8 locked), func_002F1920(DialogItem *item, u8 visible);
void func_002F1970(DialogItem *item, MenuWindow *parent),
    func_002F2D80(DialogPage *page, MenuWindow *parent);
s32 func_002F1A00(DialogItem *item, u8 flags, s8 mode, MenuWindow *parent, s32 font,
                  const char *text);
void func_002EFF90(void *region, s8 shown);
static inline s32 dialogIndex(s32 index, s32 count) {
    return index > count - 1 ? count - 1 : (index < 0 ? 0 : index);
}
static inline DialogPage *dialogPage(MenuDialogPlacement *dialog, s32 current) {
    if (current)
        return &dialog->pages[dialog->page];
    return &dialog->pages[(dialog->page + 1) % 2];
}

#endif
