/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/match_audio_queue.h"

s32 func_00333370(void) {
    s32 pending;

    pending = func_0026E1A0(0, 6, 0, 0, 0, 0, 0) != 0;
    if (pending == 0) {
        pending = D_005F0970[0].count != 0;
    }
    return pending;
}
