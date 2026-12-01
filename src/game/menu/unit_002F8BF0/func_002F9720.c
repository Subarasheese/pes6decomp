/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/menu_widget_groups.h"

typedef struct {
    MenuWidgetEntry **entries;
    s32 count;
} MenuWidgetGroup;

s32 func_002F9720(MenuWidgetGroup *group, s32 index, MenuWidgetEntry *entry) {
    if (group) {
        if (index == -1) {
            s32 count = group->count;
            s32 i;
            index = 0;
            i = 0;
            if (count > 0) {
                MenuWidgetEntry **slot = group->entries;
                do {
                    if (*slot == 0) {
                        index = i;
                        break;
                    }
                    ++i;
                    ++slot;
                } while (i < count);
            }
        }
        if ((u32)index < (u32)group->count)
            group->entries[index] = entry;
    }
    return index;
}
