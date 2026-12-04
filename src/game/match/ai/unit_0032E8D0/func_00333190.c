/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_audio_queue.h"

s32 func_00333190(s32 limit) {
    if (queuedAudioRange() >= limit || func_0026E1A0(0, 9, 0, 0, 0, 0, 0) >= 2 ||
        func_00253F40(0) > 0 || maximumAudioRange())
        return 1;
    return 0;
}
