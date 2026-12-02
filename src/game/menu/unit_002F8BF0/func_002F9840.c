/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_layout.h"

extern void *func_001D5A10(s32 resource);
extern MenuWidgetEntry *func_001D6640(void *owner, void *resource, s32 widgetId);
extern void func_001D7E40(void *widget, s32 animation), func_001D7C20(void *widget, s32 mode);

void func_002F9840(MenuWidgetGroup *group, void *owner, const MenuAnimationBinding *rows,
    s32 count, s32 resourceId)
{
    s32 i;
    void *resource = func_001D5A10(resourceId);
    for (i = 0; i < count; i++) {
        const MenuAnimationBinding *row = &rows[i];
        s32 slot = row->slot;
        s32 id = row->widgetId;
        s32 animation = row->animation;
        void (*setup)(void *) = row->setup;
        MenuWidgetEntry *entry = func_001D6640(owner, resource, id);
        void *widget = entry->label;
        func_001D7E40(widget, animation);
        func_001D7C20(widget, 2);
        func_001D7D60(widget, 1);
        func_001D7840(widget, 3);
        func_002F9720(group, slot, entry);
        if (setup)
            setup(widget);
    }
}
