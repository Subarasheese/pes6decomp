/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"

void func_00256DE0(MatchResourcePair *pair, UiListNode *node) {
    if (pair && node) {
        func_001BB080(node);
        func_001BB5F0(pair->second, node);
    }
}
