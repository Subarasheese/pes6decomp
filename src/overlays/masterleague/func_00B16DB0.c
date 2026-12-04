/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_player_contract.h"
#include "pes6/saved_roster.h"
u16 func_00B16DB0(u16 player) {
    LeagueTransferLocation location;
    const MasterPlayerContract *terms;
    s32 duration;
    s16 value;
    func_0096FB20(
        &location,
        player); /* The original tests the promoted team byte against the 16-bit sentinel. */
    if ((u16)location.team == 0xffff)
        return 0;
    terms = (const MasterPlayerContract *)func_00223C10(location.team, location.slot);
    if (!terms)
        return 1;
    duration = terms->years + 1;
    value = (duration * (s32)(func_00B05280(player) & 65535U)) / 10;
    if (!value)
        value = 1;
    return (u16)value;
}
