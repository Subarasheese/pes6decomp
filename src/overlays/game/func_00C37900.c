/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

extern void *func_001C48E8(void *, s32, u32);

void func_00C37900(s32 id) {
    PatternSlot *slot = &D_00CCB690[id - 1];
    s32 i;
    for (i = 0; i < PATTERN_PLAYERS; ++i) {
        u8 player = slot->players[i];
        if (player < 23)
            func_00B2A420(player)->control->patternId = 0;
    }
    func_001C48E8(slot, 0, sizeof(*slot));
}
