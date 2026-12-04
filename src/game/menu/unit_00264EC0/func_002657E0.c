/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"
#include "pes6/heap.h"

extern s32 func_00154070(u32 bytes);

MenuTree *func_002657E0(s32 capacity)
{
    MenuTree *group = 0;
    MatchResourcePair *lists = 0;
    MenuNode *entries = 0;
    s32 ready = 0;
    if (capacity > 0) {
        entries = (MenuNode *)func_00154070(capacity * sizeof(*entries));
        group = (MenuTree *)func_00154070(sizeof(*group));
        if (group && entries) {
            lists = func_00256F40(0);
            if (lists) {
                s32 i;
                for (i = 0; i < capacity; ++i) {
                    func_001BB400(&entries[i].link, &entries[i]);
                    func_00256EF0(lists, &entries[i].link);
                }
                group->lists = lists;
                group->entries = entries;
                group->capacity = capacity;
                ready = 1;
            }
        }
    }
    if (ready != 1) {
        if (lists)
            func_00256E90(lists);
        if (entries)
            Pes6Heap_Free(entries);
        if (group)
            Pes6Heap_Free(group);
        group = 0;
    }
    return group;
}
