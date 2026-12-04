/* compiler: mwcc-3.0.1b151 */
#include "pes6/scene_exit_callback.h"

s32 func_002DEC40(SceneExitCallback callback)
{
    SceneExitEntry *entry = func_00153FD0(1, 1, sizeof(*entry));
    if (D_003E9DE0 > 0 && D_003E9DE0 != 0x7fffffff)
        ++D_003E9DE0;
    else
        D_003E9DE0 = 1;
    entry->previous = entry->next = 0;
    entry->id = D_003E9DE0;
    entry->callback = callback;
    entry->state = SCENE_EXIT_REGISTERED;
    if (!D_003E9DE8) {
        D_003E9DE4 = D_003E9DE8 = entry;
        entry->previous = entry->next = 0;
    } else {
        SceneExitEntry *tail = D_003E9DE8;
        tail->next = entry;
        entry->previous = tail;
        entry->next = 0;
        D_003E9DE8 = entry;
    }
    return D_003E9DE0;
}
