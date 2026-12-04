/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_registration.h"
void func_00B17BD0(const LeagueTransferLocation *request) {
    LeagueTransferLocation from;
    LeagueTransferLocation other;
    SavedTeamPlayer snapshot;
    SavedTeamPlayer *source;
    u8 index;
    u16 player;
    u8 oldSlot;
    u8 owner;
    u8 controlled;
    LeagueTransferSlot *entry;
    u8 newSlot;
    SavedTeamPlayer *destination;
    if (!request)
        return;
    from = *request;
    func_00B19070(&from, &other);
    controlled = func_00225820();
    entry = func_00994C60(from.team, from.slot);
    if (!entry)
        return;
    player = entry->player;
    owner = (u8)func_0096F810(player);
    oldSlot = 255;
    newSlot = func_009704E0(from.team);
    if (newSlot == 255)
        return;
    if ((owner & 255U) != 255) {
        oldSlot = func_0096F9D0(player);
        source = func_00224E20(owner, oldSlot);
        if (!source)
            return;
        snapshot = *source;
        destination = func_00224E20(from.team, newSlot);
    }
    if ((u8)masterTransferSeasonPhase() == 1 && (controlled & 255U) != (owner & 255U)) {
        entry->adjustment = (u32)entry->offer / 2;
        entry->fee += entry->adjustment;
    }
    func_00B2B370(player);
    if ((owner & 255U) != 255 || (oldSlot & 255U) != 255)
        func_00970380(owner, oldSlot);
    func_00B16EC0(from.team, other.team, entry->fee, 0);
    if ((owner & 255U) == 255) {
        func_00B04550(from.team, newSlot, player);
    } else {
        *destination = snapshot;
        func_00B04640(from.team, newSlot, player);
    }
    index = shiftTransferHistory(player);
    if ((index & 255U) != 255)
        setHistoryClub(player, index, owner);
    func_00938E60(from.team, newSlot, 2, entry->years, entry->offer);
    finishTransferPlayer(&from, newSlot, player, controlled);
    entry->flags.status.flag15 = 1;
    func_00AFD390(player, from.team);
}
