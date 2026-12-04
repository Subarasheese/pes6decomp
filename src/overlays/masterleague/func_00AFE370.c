/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(6)
#pragma inline_bottom_up off
#include "pes6/master_season_players.h"
#include "pes6/league_player_index.h"
#include "pes6/saved_player_record.h"
extern s32 func_0096E440(u16 player), func_0099B4B0(void), func_0094C7B0(void),
    func_00955FE0(u16 player), func_00956830(void);
extern s32 Pes6Settings_Get_B04_b6_w1(void);
static inline u8 hasSavedState(u16 player, u8 state) {
    SavedPlayerRecord *record = func_00223E00(player);
    if (!record)
        return 0;
    if (record->status.state == state)
        return 1;
    return 0;
}
static inline s32 canConvertPlayer(u16 player) {
    if (func_0096F7D0(player) == 1 && player > 0x8097 && player < 0x80b8)
        return 1;
    return 0;
}
s32 func_00AFE370(u16 player) {
    SavedPlayerRecord *record;
    if (func_0096F7D0(player) == 1) {
        if (canConvertPlayer(player) != 1)
            return 0;
        if ((u8)func_00956830() >= 32 && canConvertPlayer(player) == 1)
            return 0;
        if (func_00955FE0(player) == 1)
            return 0;
        return 1;
    }
    if (func_0096E440(player) == 0)
        return 0;
    if (func_0099B4B0() == 1 && hasSavedState(player, 3) == 1)
        return 0;
    if (hasSavedState(player, 4) == 1)
        return 0;
    record = func_00223E00(player);
    if (!record)
        return 0;
    if (player >= 0x11f5 && player < 0x12a6 && (s32)record->status.state <= 0)
        return 0;
    if (func_0096E890(player) == 1) {
        if (Pes6Settings_Get_B04_b6_w1() != 0) {
            if (func_0094C7B0() == 0x12) {
                if (func_00B04A90(player) != 1)
                    return 0;
            } else {
                if (func_00B04A90(player) != 1 || record->status.state == 0)
                    return 0;
            }
        } else {
            u8 state = record->status.state;
            if (state != 8 && state != 3)
                return 0;
        }
    }
    if (specialSquadForPlayer(player) != 0xffff) {
        if (Pes6Settings_Get_B04_b6_w1() != 0) {
            if (func_0094C7B0() == 0x12) {
                if (specialSquadPlayerUnlocked(player) != 1)
                    return 0;
            } else {
                if (specialSquadPlayerUnlocked(player) != 1 || record->status.state == 0)
                    return 0;
            }
        } else {
            u8 state = record->status.state;
            if (state != 8 && state != 3)
                return 0;
        }
    }
    return 1;
}
