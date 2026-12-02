#ifndef PES6_MENU_LABEL_BINDING_H
#define PES6_MENU_LABEL_BINDING_H

#include "pes6/menu_display_layout.h"

extern s32 func_001D6D30(MenuWidgetEntry *root, s32 widgetId);
extern char *func_001F08B0(s32 message);
extern MenuWidgetEntry *func_001D6E70(MenuWidgetEntry *root, s32 widgetId, const char *text);
extern s32 func_001D6C80(MenuWidgetEntry *root, s32 widgetId);
extern s32 func_001B6EE0(void *label);
extern s32 func_001B6E40(void *label, s32 mode);
extern void func_001DF820(void *label, const char *text);
extern void func_001DEF30(void *label, u8 alpha);

static inline const char *formatBindingText(MenuWidgetEntry *root, s32 widgetId, const MenuLabelBinding *binding)
{
    const char *text = func_001F08B0(func_001D6D30(root, widgetId));
    if (binding->format == 0)
        return text;
    return binding->format(text);
}

static inline void initializeLabel(MenuWidgetEntry *entry, MenuWidgetEntry *root, s32 widgetId, const char *text)
{
    if (entry) {
        void *label = entry->label;
        s32 mode = func_001D6C80(root, widgetId);
        if (text)
            func_001DF820(label, text);
        func_001B6EE0(label);
        func_001B6E40(label, mode);
        func_001DEF30(label, 3);
        func_001DF4F0(label, 1);
    }
}

static inline MenuWidgetEntry *makeMenuLabel(MenuWidgetEntry *root, s32 widgetId, const char *text)
{
    MenuWidgetEntry *entry;
    if (!text)
        text = func_001F08B0(func_001D6D30(root, widgetId));
    entry = func_001D6E70(root, widgetId, text);
    if (entry)
        initializeLabel(entry, root, widgetId, 0);
    return entry;
}

#endif
