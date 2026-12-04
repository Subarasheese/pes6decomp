/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(6)
#pragma inline_bottom_up off
#include "pes6/master_club_player_slots.h"
#include "pes6/master_transfer_directory.h"
#include "pes6/saved_roster.h"
extern u8 func_0096F9D0(u16 player), func_00B13F80(void);
extern s32 func_0094C7B0(void);
extern void func_00994AE0(u8 team);
extern void func_00B1B350(u8 team, u16 player), func_00B1B1F0(u8 team, u16 player),
    func_00B1B060(u8 team, u16 player), func_00B1AB10(u8 team, u16 player),
    func_00B1A7D0(u8 team, u16 player), func_00B1A3F0(u8 team, u16 player),
    func_00B1A210(u16 player);
extern void func_00B1A8C0(u8 team, u16 player, u16 replacement);
static inline u8 openReserveSlot(u16 player) {
    MasterTeamEntries *save = Pes6SaveData_GetBlockE970();
    s32 slot;
    if (!save)
        return 255;
    if (reservePlayerSlot(player) != 255)
        return 255;
    for (slot = 0; slot < MASTER_TEAM_SLOTS; slot++) {
        if (!save->ids[slot])
            return (u8)slot;
    }
    return 255;
}
static inline void setReservePlayer(u8 slot, u16 player) {
    MasterTeamEntries *save = Pes6SaveData_GetBlockE970();
    if (save)
        save->ids[slot] = player;
}
static inline u8 shiftPreviousPlayers(u8 team) {
    SavedTeamSettings *settings = func_00225F60(team);
    s32 i;
    if (!settings)
        return 255;
    for (i = 18; i > 1; --i)
        settings->previousPlayers[i] = settings->previousPlayers[i - 1];
    return 0;
}
static inline void setPreviousPlayer(u8 team, u8 slot, u16 player) {
    SavedTeamSettings *settings = func_00225F60(team);
    if (settings)
        settings->previousPlayers[slot] = player;
}
void func_00B1B4F0(s32 mode, u8 team, u16 player, u16 replacement) {
    u8 slot;
    SavedTeamPlayer *member;
    MasterTeamEntries *save;
    MasterTransferDirectory *dir;
    switch ((u8)mode) {
    case 0:
    case 1:
        break;
    case 2:
        func_00B1B350(team, player);
        func_00994AE0(team);
        break;
    case 3:
        func_00B1B1F0(team, player);
        break;
    case 4:
        func_00B1B060(team, player);
        func_00994AE0(team);
        break;
    case 5:
        func_00B1AB10(team, player);
        func_00994AE0(team);
        break;
    case 6:
        func_00B1A8C0(team, player, replacement);
        func_00994AE0(team);
        break;
    case 7:
        func_00B1A7D0(team, player);
        func_00994AE0(team);
        break;
    case 8:
        slot = func_0096F9D0(player);
        if (slot != 255) {
            member = func_00224E20(team, slot);
            if (member) {
                if (member->attributes.roster.state == 2)
                    member->attributes.roster.state = 3;
                else if (member->attributes.roster.state == 3)
                    member->attributes.roster.state = 2;
            }
        }
        break;
    case 9:
        slot = func_0096F9D0(player);
        if (slot != 255) {
            member = func_00224E20(team, slot);
            if (member && member->attributes.roster.state == 3)
                member->attributes.roster.state = 2;
        }
        break;
    case 10:
        addClubPlayer(team, player);
        break;
    case 11:
        func_00B1A3F0(team, player);
        break;
    case 12:
        dir = func_00994750();
        if (dir)
            dir->selection = player;
        break;
    case 13:
        dir = func_00994750();
        if (dir)
            dir->selection = 0;
        break;
    case 14:
    case 16:
        if (func_0094C7B0() == 0x12) {
            slot = func_00B13F80();
            if (slot < MASTER_TEAM_SLOTS)
                setReservePlayer(slot, player);
        } else {
            slot = openReserveSlot(player);
            if (slot != 255)
                setReservePlayer(slot, player);
        }
        break;
    case 15:
        if (func_0094C7B0() == 0x12) {
            slot = reservePlayerSlot(player);
            if (slot != 255) {
                save = Pes6SaveData_GetBlockE970();
                save->ids[slot] = 0;
            }
        } else
            func_00B1A210(player);
        break;
    }
    slot = shiftPreviousPlayers(team);
    if (slot != 255)
        setPreviousPlayer(team, slot, player);
}
