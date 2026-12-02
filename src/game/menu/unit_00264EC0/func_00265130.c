/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

s32 func_00265130(MenuTree *tree, s32 first, s32 second, TextureCoordinate *coordinates, TextureBounds *bounds)
{
    s32 result = 0;
    if (tree) {
        UiList *root = func_00256DC0(tree->lists);
        MenuNode *node = findMenuNodePair(root, first, second);
        if (node)
            result = func_00265C70(node->item, coordinates, 0, bounds);
    }
    return result;
}
