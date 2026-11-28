/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_audio_queue.h"
extern void *func_001C48E8(void *dest, s32 value, u32 size);

s32 func_00332F70(void) {
    func_001C48E8(D_005F0970, 0, sizeof(*D_005F0970));
    return 1;
}
