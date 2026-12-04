/* compiler: mwcc-3.0.1b151 */
#include "pes6/scene_exit_callback.h"

s32 func_002DEBC0(void)
{
    SceneExitEntry *entry;
    while (D_003E9DE8 != 0) {
        entry = D_003E9DE8;
        if (entry->callback != 0) {
            entry->state = SCENE_EXIT_RUNNING;
            if (!entry->callback())
                return SCENE_EXIT_RUNNING;
        }
        entry->state = SCENE_EXIT_FINISHED;
        func_002DED70(entry);
    }
    return SCENE_EXIT_FINISHED;
}
