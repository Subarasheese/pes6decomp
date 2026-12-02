/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

s32 func_00265990(UiListNode *node) {
    s32 found = 0;
    MenuNode *entry = func_001BB370(node);
    if (entry->firstKey == D_0058D410[0] && entry->secondKey == D_0058D414[0]) {
        found = 1;
        D_0058D41C[0] = entry;
    }
    return found;
}
