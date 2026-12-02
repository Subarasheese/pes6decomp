#ifndef PES6_MENU_DISPLAY_LAYOUT_H
#define PES6_MENU_DISPLAY_LAYOUT_H

#include "pes6/menu_widget_groups.h"

typedef struct {
    s32 slot;
    const char *(*format)(const char *text);
    s32 widgetId;
} MenuLabelBinding;

typedef struct {
    s32 slot;
    void (*setup)(void *component, s32 slot, s32 widgetId, s32 firstWidgetId);
    s32 widgetId;
} MenuCaptionBinding;

typedef struct {
    s32 slot;
    void (*setup)(void *widget);
    s32 widgetId, animation;
} MenuAnimationBinding;

typedef struct {
    const MenuLabelBinding *rows;
    s32 count;
} MenuLabelLayout;

typedef struct {
    const MenuCaptionBinding *rows;
    s32 count;
} MenuCaptionLayout;

enum { MENU_LAYOUT_COUNT = 16, MENU_LAYOUT_VARIANTS = 2 };
#define MENU_LAYOUT_ROWS(table) { table, sizeof(table) / sizeof((table)[0]) }

extern u32 func_0035A3D0(s32 index);
extern MenuWidgetEntry *func_002F9440(u32 resource, s32 widgetId);
extern void *func_0035ECA0(u32 resource, const s32 *widgetIds, s32 count);
extern void *func_002F97E0(s32 count);
extern s32 func_002F9720(MenuWidgetGroup *group, s32 index, MenuWidgetEntry *entry);
extern MenuWidgetEntry *func_002F9A50(MenuWidgetEntry *root, s32 widgetId, s32 components);
extern MenuWidgetEntry *func_002F9AF0(MenuWidgetEntry *root, s32 widgetId, s32 components);
extern void func_002FA660(void *group, MenuWidgetEntry *root, const MenuLabelBinding *rows, s32 count);
extern void func_002FA790(void *group, MenuWidgetEntry *root, const MenuLabelBinding *rows, s32 count);
extern void func_002F9840(MenuWidgetGroup *group, void *owner, const MenuAnimationBinding *rows,
    s32 count, s32 resourceId);
extern s32 func_002F9950(const MenuLabelBinding *rows, s32 count, s32 slot);
extern void func_002F99A0(const MenuCaptionBinding *rows, s32 count, void *label);
extern void func_001D7840(void *widget, u8 value);
extern s32 func_002D5850(void *transition);

/* The caller selects a layout before fetching the root widget, which may change the current page. */
static inline const MenuLabelBinding *menuLayoutRows(const MenuLabelLayout (*layouts)[MENU_LAYOUT_COUNT],
                                                    u32 offset) {
    const u8 *base = (const u8 *)layouts;
    return *(const MenuLabelBinding *const *)(base + offset);
}

static inline s32 menuLayoutCount(const MenuLabelLayout (*layouts)[MENU_LAYOUT_COUNT], u32 offset) {
    const u8 *counts = (const u8 *)layouts + sizeof((*layouts)[0].rows);
    return *(const s32 *)(counts + offset);
}

typedef MenuLabelLayout MenuVariantLayouts[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT];

static inline const MenuLabelBinding *menuVariantLayoutRows(const MenuVariantLayouts *layouts,
                                                            u32 variantOffset, u32 layoutOffset) {
    u32 base = (u32)&(*layouts)[0][0].rows;
    return *(const MenuLabelBinding *const *)(base + variantOffset + layoutOffset);
}

static inline s32 menuVariantLayoutCount(const MenuVariantLayouts *layouts, u32 variantOffset, u32 layoutOffset) {
    u32 base = (u32)&(*layouts)[0][0].count;
    return *(const s32 *)(base + variantOffset + layoutOffset);
}

#endif
