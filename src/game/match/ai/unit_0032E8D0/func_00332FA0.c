/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_audio_queue.h"

s32 func_00332FA0(void) {
    s32 pending = func_0026E1A0(0, 6, 0, 0, 0, 0, 0) != 0;
    if (!pending)
        pending = D_005F0970[0].count != 0;
    if (pending || func_0026E1A0(0, 9, 0, 0, 0, 0, 0) || func_00253F40(0))
        return 1;
    return 0;
}
