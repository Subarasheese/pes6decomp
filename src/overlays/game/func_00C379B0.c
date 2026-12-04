/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

s32 func_00C379B0(void) {
    s32 i, available = 0;
    for (i = 0; i < PATTERN_SLOTS; ++i) {
        if (D_00CCB690[i].phase == 0) {
            available = i + 1;
            break;
        }
    }
    return available;
}
