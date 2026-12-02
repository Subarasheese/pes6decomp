/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"
#include "pes6/heap.h"

extern void func_001BB710(UiList *list);

void func_00256E90(MatchResourcePair *pair) {
    if (!pair) {
        return;
    }
    func_001BB710(pair->first);
    func_001BB710(pair->second);
    if (pair->ownsStorage) {
        Pes6Heap_Free(pair);
    } else {
        pair->position = 0;
        pair->first = 0;
        pair->second = 0;
    }
}
