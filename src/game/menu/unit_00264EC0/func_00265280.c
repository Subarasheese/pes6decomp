/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_tree_query.h"

void *func_00265280(MenuTree *tree, s32 key, TextureCoordinate *coordinates, TextureBounds *bounds)
{
    void *result = 0;
    if (tree) {
        UiList *root = func_00256DC0(tree->lists);
        MenuNode *node = findMenuNode(root, key);
        if (node)
            result = func_00265CA0(node->item, coordinates, 0, bounds);
    }
    return result;
}
