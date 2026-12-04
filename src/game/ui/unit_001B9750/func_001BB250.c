/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list.h"

void func_001BB250(UiListNode *anchor, UiListNode *node)
{
    if (node && node->owner)
        detachNode(node);
    if (anchor && anchor->owner) {
        UiListNode *neighbor = anchor->next;
        anchor->next = node;
        if (neighbor)
            neighbor->prev = node;
        if (node)
            setNodeLinks(node, anchor, neighbor, anchor->owner);
        if (!neighbor)
            func_001BB490(anchor->owner, node);
        func_001BB470(anchor->owner);
    }
}