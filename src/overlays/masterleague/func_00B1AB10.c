/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"
#include "pes6/master_transfer_values.h"
#include "pes6/saved_roster.h"
extern void func_00B19070(const LeagueTransferLocation *origin, LeagueTransferLocation *found);
extern u32 func_00B04F90(u8 team);
extern s32 func_00B051E0(u16 player);
void func_00B1AB10(u8 team, u16 player) {
    LeagueTransferLocation from, other;
    LeagueTransferSlot *entry;
    u8 slot, owner;
    u8 ownTeam = func_00225820();
    if ((player & 65535U) == 0)
        return;
    if (team >= MASTER_CLUBS)
        return;
    slot = func_00B1A030(team, player);
    if (slot == 255)
        return;
    owner = func_00938F10(player);
    if (!func_00B19310(team, (u8)slot, player))
        return;
    entry = func_00994C60((u8)team, slot);
    if (!entry)
        return;
    entry->flags.status.inactive = 0;
    entry->flags.status.state = 5;
    if ((u8)ownTeam == (u8)owner)
        entry->flags.status.detail = 3;
    entry->years = func_00B04F90(team);
    entry->offer = 0;
    if (findMasterClubPlayer(ownTeam, player) != 255) {
        u32 value;
        u8 range;
        f32 multiplier;
        SavedTeam *club;
        owner = func_00938F10(player);
        club = func_002260F0(owner);
        if (!club)
            return;
        range = 90 - (85 - ((u32)club->rankingPlace >> 2));
        multiplier = (90.0f - (f32)(u32)Pes6Random_Below(range)) / 100.0f;
        {
            f32 fee = (f32)(u32)func_00B051E0(player);
            fee *= multiplier;
            value = (u16)fee;
        }
        switch (func_00B04420(owner, player)) {
        case 0:
            entry->fee = scaledTransferValue(value, 0.9f);
            break;
        case 1:
            entry->fee = scaledTransferValue(value, 0.8f);
            break;
        case 2:
            entry->fee = scaledTransferValue(value, 0.7f);
            break;
        case 3:
            entry->fee = scaledTransferValue(value, 0.6f);
            break;
        }
    } else
        entry->fee = func_00B051E0(player);
    func_00B19180(player);
    from.slot = slot;
    from.team = team;
    func_00B19070(&from, &other);
    entry = func_00994C60(other.team, other.slot);
    if (entry)
        entry->years = func_00B04F90(team);
}
