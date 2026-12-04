/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"
#include "pes6/master_transfer_values.h"
extern void func_00B19070(const LeagueTransferLocation *origin, LeagueTransferLocation *found);
static inline void deductExchangeValue(LeagueTransferSlot *entry, u16 value) {
    if (entry->fee - value > 0)
        entry->fee -= value;
    else
        entry->fee = 0;
}
static inline void setComputerExchangeFee(LeagueTransferSlot *entry, u16 halfValue) {
    if (entry->fee < halfValue) {
        if (halfValue < 500)
            entry->fee = 1000 - halfValue;
        else
            entry->fee = halfValue + 10;
    }
}
void func_00B1A8C0(u8 team, u16 player, u16 replacement) {
    LeagueTransferLocation from, other;
    LeagueTransferSlot *entry;
    u8 slot, owner;
    u8 ownTeam = func_00225820();
    u16 value, halfValue;
    if ((player & 65535U) == 0)
        return;
    if ((replacement & 65535U) == 0)
        return;
    if (team >= MASTER_CLUBS)
        return;
    slot = func_00B1A030(team, player);
    if (slot == 255)
        return;
    owner = func_00938F10(player);
    if (owner >= MASTER_CLUBS)
        return;
    value = func_00B05210(replacement);
    if (!func_00B19310(team, (u8)slot, player))
        return;
    entry = func_00994C60((u8)team, slot);
    if (!entry)
        return;
    entry->flags.status.inactive = 0;
    entry->flags.status.state = 4;
    entry->otherPlayer = replacement;
    if ((u8)ownTeam == owner)
        entry->flags.status.detail = 3;
    deductExchangeValue(entry, value);
    halfValue = (u16)func_00B05280(replacement) / 2U;
    if (team != ownTeam)
        setComputerExchangeFee(entry, halfValue);
    func_00B19180(player);
    from.team = team;
    from.slot = slot;
    func_00B19070(&from, &other);
    entry = func_00994C60(other.team, other.slot);
    if (!entry)
        return;
    deductExchangeValue(entry, value);
    if (team != ownTeam)
        setComputerExchangeFee(entry, halfValue);
}
