/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_values.h"

#include "pes6/master_club_player_slots.h"
#include "pes6/saved_roster.h"

static inline u8 originatingClubValue(u8 team) {
    SavedTeam *club = func_002260F0(team);
    u8 rank;
    if (club == 0) {
        rank = 72;
    } else {
        rank = club->field4A4;
    }
    return rank;
}

s32 func_00B19310(u8 team, u16 slot, u16 player) {
    LeagueTransferSlot *entry = func_00994C60(team, slot);
    u8 oldTeam, range;
    u8 ranking;
    u32 cost;
    f32 factor;
    if (!entry)
        return 0;
    /* The retail setter tests this field twice before replacing the player. */
    if (entry->player != 0 && entry->player == 0)
        return 0;
    entry->player = player;
    entry->flags.operation.action = 2;
    entry->flags.status.detail = 1;
    if (team != func_00225820()) {
        oldTeam = func_00938F10(player);
        ranking = originatingClubValue(oldTeam);
        if (findMasterClubPlayer(func_00225820(), player) != 0xff) {
            range = 90 - (85 - ((u32)(u8)ranking >> 2));
            factor = (90.0f - (f32)(u32)Pes6Random_Below(range)) / 100.0f;
            {
                f32 price = (f32)(u32)func_00B05210(player);
                price *= factor;
                cost = (u16)price;
            }
            switch (Pes6Settings_Get_B05_b3_w3()) {
            case 3:
                cost = scaledTransferValue(cost, 0.8f);
                break;
            case 4:
                cost = scaledTransferValue(cost, 0.6f);
                break;
            case 5:
                cost = scaledTransferValue(cost, 0.4f);
                break;
            }
            switch (func_00B04420(oldTeam, player)) {
            case 0:
                entry->fee = scaledTransferValue(cost, 0.9f);
                break;
            case 1:
                entry->fee = scaledTransferValue(cost, 0.8f);
                break;
            case 2:
                entry->fee = scaledTransferValue(cost, 0.7f);
                break;
            case 3:
                entry->fee = scaledTransferValue(cost, 0.6f);
                break;
            }
            factor = (90.0f - (f32)(u32)Pes6Random_Below(range)) / 100.0f;
            {
                f32 price = (f32)(u32)func_00B05280(player);
                price *= factor;
                entry->offer = (u16)price;
            }
        } else {
            range = 110 - (100 - ((u32)(u8)ranking >> 2));
            factor = (110.0f - (f32)(u32)Pes6Random_Below(range)) / 100.0f;
            {
                f32 price = (f32)(u32)func_00B05210(player);
                price *= factor;
                entry->fee = (u16)price;
            }
            factor = (110.0f - (f32)(u32)Pes6Random_Below(range)) / 100.0f;
            {
                f32 price = (f32)(u32)func_00B05280(player);
                price *= factor;
                entry->offer = (u16)price;
            }
        }
    } else {
        entry->fee = func_00B05210(player);
        entry->offer = func_00B05280(player);
    }
    entry->years = func_00B04FA0(team, player);
    entry->otherPlayer = 0;
    return 1;
}
