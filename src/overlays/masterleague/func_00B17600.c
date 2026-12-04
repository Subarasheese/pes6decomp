/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_registration.h"
void func_00B17600(const LeagueTransferLocation *request) {
    LeagueTransferLocation from;
    LeagueTransferLocation other;
    SavedTeamPlayer snapIn;
    SavedTeamPlayer snapOut;
    u8 years;
    u16 extra;
    u8 controlled;
    u16 incoming;
    u8 oldIncomingClub;
    u16 outgoing;
    u8 oldOutgoingClub;
    u8 inSlot;
    u8 outSlot;
    SavedTeamPlayer *otherSlot;
    SavedTeamPlayer *fromSlot;
    SavedTeamPlayer *sourceOut;
    SavedTeamPlayer *sourceIn;
    LeagueTransferSlot *entry;
    from = *request;
    func_00B19070(&from, &other);
    extra = 0;
    controlled = func_00225820();
    entry = func_00994C60(from.team, from.slot);
    outgoing = entry->otherPlayer;
    oldOutgoingClub = func_0096F810(outgoing);
    outSlot = func_0096F9D0(outgoing);
    incoming = entry->player;
    oldIncomingClub = func_0096F810(incoming);
    inSlot = func_0096F9D0(incoming);
    fromSlot = func_00224E20(from.team, outSlot);
    otherSlot = func_00224E20(other.team, inSlot);
    if ((inSlot & 255U) == 255)
        return;
    if ((oldIncomingClub & 255U) == 255)
        return;
    if (!fromSlot)
        return;
    if (!otherSlot)
        return;
    sourceIn = func_00224E20(oldIncomingClub, inSlot);
    sourceOut = func_00224E20(oldOutgoingClub, outSlot);
    if (!sourceIn)
        return;
    if (!sourceOut)
        return;
    snapIn = *sourceIn;
    snapOut = *sourceOut;
    fromSlot = func_00224E20(from.team, outSlot);
    otherSlot = func_00224E20(other.team, inSlot);
    func_00970380(oldIncomingClub, inSlot);
    func_00970380(oldOutgoingClub, outSlot);
    {
        u8 index = shiftTransferHistory(incoming);
        if ((index & 255U) != 255) {
            SavedPlayerRecord *record = func_00223E00(incoming);
            if (!record)
                return;
            record->clubHistory[index] = func_00225680(oldIncomingClub);
        }
    }
    {
        u8 index = shiftTransferHistory(outgoing);
        if ((index & 255U) != 255) {
            SavedPlayerRecord *record = func_00223E00(outgoing);
            if (!record)
                return;
            record->clubHistory[index] = func_00225680(oldOutgoingClub);
        }
    }
    if ((u8)masterTransferSeasonPhase() == 1) {
        if ((controlled & 255U) != (oldOutgoingClub & 255U) &&
            (controlled & 255U) == (oldIncomingClub & 255U)) {
            entry->adjustment = (func_00B05280(outgoing) & 65535U) >> 1;
            entry->fee -= entry->adjustment;
            extra += (u16)((u32)((MasterPlayerContract *)&snapIn.attributes.bytes[4])->salary >> 1);
        } else {
            entry->adjustment = (u32)entry->offer >> 1;
            entry->fee += entry->adjustment;
            extra +=
                (u16)((u32)((MasterPlayerContract *)&snapOut.attributes.bytes[4])->salary >> 1);
        }
    }
    func_00B16EC0(from.team, other.team, entry->fee, extra);
    *fromSlot = snapIn;
    func_00B04640(from.team, outSlot, incoming);
    func_00938E60(from.team, outSlot, 2, entry->years, entry->offer);
    finishTransferPlayer(&from, outSlot, incoming, controlled);
    if ((controlled & 255U) == other.team) {
        func_00978330(inSlot);
        func_00AF6A40(outgoing, 1);
    }
    func_00AFD390(outgoing, oldIncomingClub);
    func_00AFD390(incoming, from.team);
    entry->flags.status.flag15 = 1;
    *otherSlot = snapOut;
    years = func_00B04FA0(from.team, outgoing);
    func_00938E60(other.team, inSlot, 2, years, func_00B05280(outgoing) & 65535U);
    func_00931B90(other.team, (u8)inSlot);
    func_009782E0(outgoing);
    if (other.team != 255) {
        LeagueTransferSlot *reply = func_00994C60(other.team, other.slot);
        if (reply) {
            copyTransferTerms(reply, entry);
            if ((u8)masterTransferSeasonPhase() == 1)
                reply->adjustment =
                    (u32)((MasterPlayerContract *)&sourceOut->attributes.bytes[4])->salary >> 1;
        }
    }
}
