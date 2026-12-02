/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"

UiListNode *func_00256E30(MatchResourcePair *lists)
{
    UiListNode *node = 0;
    if (lists != 0) {
        node = func_001BB4D0(lists->second);
        func_001BB080(node);
    }
    if (node != 0)
        func_001BB5F0(lists->first, node);
    return node;
}
