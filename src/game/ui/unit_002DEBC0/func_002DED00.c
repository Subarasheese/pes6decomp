/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct MenuWidgetEntry {
    struct MenuWidgetEntry *prev, *next;
    s32 state, id;
} MenuWidgetEntry;

extern MenuWidgetEntry *D_003E9DE4;

extern void func_002DED70(MenuWidgetEntry *entry);

static inline MenuWidgetEntry *findWidgetEntry(s32 id)
{
    MenuWidgetEntry *entry;
    for (entry = D_003E9DE4; entry; entry = entry->next)
        if (entry->id == id)
            return entry;
    return 0;
}

s32 func_002DED00(s32 id)
{
    MenuWidgetEntry *entry = findWidgetEntry(id);
    if (entry == 0)
        return 0;
    if (entry->state == 2)
        return 0;
    func_002DED70(entry);
    return 1;
}
