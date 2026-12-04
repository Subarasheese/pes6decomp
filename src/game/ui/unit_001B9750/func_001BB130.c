/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list.h"

void func_001BB130(UiListNode *anchor, UiListNode *node)
{
    if (node && node->owner)
        detachNode(node);
    if (anchor && anchor->owner) {
        UiListNode *neighbor = anchor->prev;
        anchor->prev = node;
        if (neighbor)
            neighbor->next = node;
        if (node)
            setNodeLinks(node, neighbor, anchor, anchor->owner);
        if (!neighbor)
            func_001BB4B0(anchor->owner, node);
        func_001BB470(anchor->owner);
    }
}