/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_cache.h"
#include "pes6/menu_resource_group.h"

extern UiListNode *func_00256E30(MatchResourcePair *lists);

s32 func_002655D0(MenuTree *tree, s32 id, s32 sizeIndex)
{
    s32 key = 0;
    if (tree != 0) {
        UiListNode *link = func_00256E30(tree->lists);
        MenuNode *node = func_001BB370(link);
        if (node == 0)
            func_00256DE0(tree->lists, link);
        if (node != 0) {
            MenuTextureResource *resource = func_00265B40(id, sizeIndex);
            if (resource != 0) {
                node->firstKey = id;
                node->secondKey = sizeIndex;
                node->item = resource;
                key = func_00265C70(resource, 0, 0, 0);
            } else if (node != 0) {
                func_00256DE0(tree->lists, &node->link);
            }
        }
    }
    return key;
}
