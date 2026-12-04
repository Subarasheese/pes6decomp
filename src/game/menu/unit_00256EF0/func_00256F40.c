/* compiler: mwcc-3.0.1b210 */
#include "pes6/heap.h"
#include "pes6/menu_resource_group.h"
extern void func_001BB710(UiList *list);
MatchResourcePair *func_00256F40(MatchResourcePair *pair) {
    s32 allocated = 0;
    UiList *first, *second;
    if (!pair) {
        pair = Pes6Heap_Alloc(1, sizeof(*pair));
        allocated = 1;
    }
    if (pair) {
        first = func_001BB730();
        second = func_001BB730();
        if (first && second) {
            pair->first = first;
            pair->second = second;
            pair->position = 0;
            pair->ownsStorage = allocated;
        } else {
            func_001BB710(first);
            func_001BB710(second);
        }
    }
    return pair;
}
