/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

s32 func_00265280(MenuTree *tree, s32 key, s32 value, s32 mode) {
    s32 result = 0;
    if (tree) {
        UiList *root = func_00256DC0(tree->lists);
        MenuNode *node = findMenuNode(root, key);
        if (node)
            result = func_00265CA0(node->item, value, 0, mode);
    }
    return result;
}
