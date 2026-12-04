/* compiler: mwcc-3.0.1b151 */
#include "pes6/scene_exit_callback.h"

void func_002DED70(SceneExitEntry *target)
{
    SceneExitEntry *entry;
    for (entry = D_003E9DE4; entry; entry = entry->next) {
        if (entry == target)
            break;
    }
    if (entry) {
        SceneExitEntry *previous = entry->previous;
        SceneExitEntry *next = entry->next;
        if (!previous) {
            if (next) {
                next->previous = 0;
                D_003E9DE4 = next;
            } else {
                D_003E9DE4 = D_003E9DE8 = 0;
            }
        } else if (next) {
            previous->next = next;
            next->previous = previous;
        } else {
            previous->next = 0;
            D_003E9DE8 = previous;
        }
        Pes6Heap_Free(entry);
    }
}
