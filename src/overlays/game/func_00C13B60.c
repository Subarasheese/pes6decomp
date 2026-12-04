/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_lineup_statistics.h"

extern void *func_001C48E8(void *dest, s32 value, u32 size);

void func_00C13B60(StatListeners *listeners) {
    if (listeners)
        func_001C48E8(listeners, 0, sizeof(*listeners));
}
