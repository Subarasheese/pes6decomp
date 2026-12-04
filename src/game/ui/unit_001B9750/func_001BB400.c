/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list.h"

void func_001BB400(UiListNode *node, void *payload)
{
    if (node) {
        setNodeLinks(node, 0, 0, 0);
        node->payload = payload;
    }
}
