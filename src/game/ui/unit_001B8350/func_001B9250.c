/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_list.h"

s32 func_001B9250(UiList *list, s32 (*visit)(UiListNode *node))
{
    s32 visited = 0;
    if (list && visit) {
        UiListNode *node = func_001BB4D0(list);
        while (node) { /* A visitor can unlink the current node. */
            UiListNode *next = func_001BB3E0(node);
            switch (visit(node)) {
            case 0:
                node = next;
                break;
            default:
                node = 0;
                break;
            }
            visited++;
        }
    }
    return visited;
}
