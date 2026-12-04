/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
extern u8 func_00B03CE0(u8 club);
extern void func_00B2B5D0(u16 player);
void func_00B1FB50(LeagueTransferSlot *entry, u8 day) {
    s32 minimum;
    u16 i;
    u8 current;
    u8 adjustment;
    f32 base;
    SavedPlayerRecord *player;
    u16 chance;
    u8 accepted;
    s8 remaining;
    u8 team;
    accepted = 0;
    base = (f32)func_00B05280(entry->player);
    team = func_00225820();
    remaining = (s8)func_00B03CE0(team);
    player = func_00223E00(entry->player);
    if (!player)
        return;
    switch (Pes6Settings_Get_B05_b3_w3()) {
    case 0:
        adjustment = 0;
        break;
    case 1:
        adjustment = 0;
        break;
    case 2:
        adjustment = 0;
        break;
    case 3:
        adjustment = 10;
        break;
    case 4:
        adjustment = 20;
        break;
    case 5:
        adjustment = 30;
        break;
    default:
        adjustment = 0;
        break;
    }
    if (player->reserved07 >= 70 && (s32)(func_00B04420(team, entry->player) & 255U) < 2) {
        minimum = (s32)(1.1f * base);
        adjustment += 15;
    } else if (player->reserved07 >= 65 && (s32)(func_00B04420(team, entry->player) & 255U) < 2) {
        minimum = (s32)base;
        adjustment += 10;
    } else {
        minimum = (s32)(0.8f * base);
        adjustment += 5;
    }
    current = (u8)day;
    if ((current & 255U) == 43) {
        for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
            LeagueTransferSlot *offer = func_00994C60(team & 255U, i & 65535U);
            if (offer && offer->flags.status.state == 6 && offer->flags.operation.action != 4)
                --remaining;
        }
    }
    if (minimum < (s32)entry->offer) {
        s32 score = (s32)(100.0f - (100.0f * base) / (f32)(u32)entry->offer) + 100 -
                    (s32)(adjustment & 255U);
        if (score >= 100)
            chance = 100;
        else if (score >= 80)
            chance = 95;
        else if (score >= 30)
            chance = 50;
        else if (score >= 10)
            chance = 15;
        else
            chance = 5;
        if ((u16)Pes6Random_Below(100) <= (s32)(chance & 255U))
            accepted = 1;
    }
    if ((current & 255U) == 43 && (s32)(s8)remaining < 11)
        accepted = 1;
    if ((accepted & 255U) != 1) {
        entry->reserved0f = 255;
        if ((current & 255U) == 43) {
            entry->flags.status.state = 8;
            func_00B2B5D0(entry->player);
        }
    } else {
        entry->reserved0f = 0;
        entry->flags.status.detail = 2;
        entry->flags.operation.action = 4;
        entry->flags.status.flag15 = 0;
    }
}
