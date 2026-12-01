/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_pattern.h"

PlayerPattern *func_00C375E0(s32 id) {
    return D_00CCB690[patternSlotIndex(id)].pattern;
}
