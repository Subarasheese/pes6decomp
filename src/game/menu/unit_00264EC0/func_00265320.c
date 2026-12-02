/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

void *func_00265320(MenuTree *tree, s32 first, s32 second, TexturePoint *points, TextureBounds *bounds)
{
    void *result = 0;
    if (tree) {
        UiList *root = func_00256DC0(tree->lists);
        MenuNode *node = findMenuNodePair(root, first, second);
        if (node)
            result = func_00265CA0(node->item, 0, points, bounds);
    }
    return result;
}
