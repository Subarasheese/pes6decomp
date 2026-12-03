/* compiler: mwcc-3.0.1b210 */
#include "pes6/roster_lookup.h"
#include "pes6/player_record_lookup.h"
s32 func_002214D0(u16 team, u8 slot, s32 mode) {
    return func_00221500(Pes6Team_GetPlayerId(team, slot, mode) & 0xffffU);
}
