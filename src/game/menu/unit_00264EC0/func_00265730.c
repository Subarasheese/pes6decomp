/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"
#include "pes6/heap.h"

extern s32 func_00265AC0(void *resource);

static inline void releaseGroupEntries(MenuTree *group) {
    if (group) {
        UiListNode *cursor = func_001BB4D0(func_00256DC0(group->lists));
        while (cursor) {
            MenuNode *entry = func_001BB370(cursor);
            cursor = func_001BB3E0(cursor);
            func_00265AC0(entry->item);
            if (entry)
                func_00256DE0(group->lists, &entry->link);
        }
    }
}

void func_00265730(MenuTree *group) {
    if (group) {
        releaseGroupEntries(group);
        func_00256E90(group->lists);
        Pes6Heap_Free(group->entries);
        Pes6Heap_Free(group);
    }
}
