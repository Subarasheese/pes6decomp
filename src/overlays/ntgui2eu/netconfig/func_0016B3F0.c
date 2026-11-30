/* compiler: ee-gcc-2.96-Os-G0 */
#include "pes6/ntgui_list_node.h"

void func_0016B3F0(NtguiListNode *after, NtguiListNode *node)
{
    NtguiListNode *previous = node->previous;

    previous->next = node->next;
    node->next->previous = previous;
    after->next->previous = node;
    node->next = after->next;
    node->previous = after;
    after->next = node;
}
