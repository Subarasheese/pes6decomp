/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_pattern.h"

void func_00C37590(s32 id, u16 heading, f32 x, f32 z) {
    u32 index = patternSlotIndex(id);
    D_00CCB690[index].originX = x;
    D_00CCB690[index].originZ = z;
    D_00CCB690[index].heading = heading;
}
