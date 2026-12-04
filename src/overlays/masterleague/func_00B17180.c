/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_history.h"
void func_00B17180(const LeagueTransferLocation *request) {
    LeagueTransferLocation from, other;
    LeagueTransferSlot *entry;
    u16 player;
    u8 club, position, index;
    if (!request)
        return;
    from = *request;
    func_00B19070(&from, &other);
    entry = func_00994C60(from.team, from.slot);
    if (!entry)
        return;
    player = entry->player;
    club = (u8)func_0096F810(player);
    position = func_0096F9D0(player);
    if (position == 255)
        return;
    func_00B16EC0(from.team, other.team, entry->fee, 0);
    index = shiftTransferHistory(player);
    if ((index & 255U) != 255)
        setHistoryClub(player, index, club);
    func_00938E60(from.team, position, 2, entry->years, entry->offer);
    entry->flags.status.flag15 = 1;
}
