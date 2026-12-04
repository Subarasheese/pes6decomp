/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"

void func_00256EF0(MatchResourcePair *pair, UiListNode *node) {
    if (pair) {
        UiList *list = pair->second;
        if (list && node) {
            func_001BB4F0(list, node);
            ++pair->position;
        }
    }
}
