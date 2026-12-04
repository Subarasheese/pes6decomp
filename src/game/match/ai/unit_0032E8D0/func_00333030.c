/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_audio_queue.h"

s32 func_00333030(s32 limit) {
    if (func_00253F40(0))
        return 0;
    if (!(func_0026E1A0(0, 9, 0, 0, 0, 0, 0) <= 1))
        return 0;
    if (maximumAudioRange())
        return 0;
    if (queuedAudioRange() < limit)
        return 1;
    return 0;
}
