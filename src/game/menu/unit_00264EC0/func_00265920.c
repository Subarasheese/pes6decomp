/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

extern s32 func_00265C70(void *resource, s32 first, s32 second, s32 third);

s32 func_00265920(UiListNode *node) {
    s32 found = 0;
    MenuNode *entry = func_001BB370(node);
    s32 key = D_0058D418[0];
    if (key == func_00265C70(entry->item, 0, 0, 0)) {
        found = 1;
        D_0058D41C[0] = entry;
    }
    return found;
}
