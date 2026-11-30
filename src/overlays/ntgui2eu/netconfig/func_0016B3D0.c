/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_list_node.h"

extern void func_00135018(NtguiListNode *ptr);

void func_0016B3D0(NtguiListNode *node)
{
    node->next->previous = node->previous;
    node->previous->next = node->next;
    func_00135018(node);
}
