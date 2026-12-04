/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list.h"

void func_001BB4F0(UiList *list, UiListNode *node)
{
    if (list) {
        if (emptyList(list))
            attachEmptyList(list, node);
        else
            func_001BB250(lastListNode(list), node);
    }
}
