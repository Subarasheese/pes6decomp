/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_list.h"

void func_001BB060(UiListNode *node, UiListNode *prev, UiListNode *next, UiList *owner)
{
    setNodeLinks(node, prev, next, owner);
}
