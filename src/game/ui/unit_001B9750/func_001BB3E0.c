/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_list.h"

UiListNode *func_001BB3E0(UiListNode *node)
{
    UiListNode *next = 0;
    if (node && node->owner)
        next = node->next;
    return next;
}
