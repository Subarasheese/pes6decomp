/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/saved_player_record.h"
#include "pes6/player_params_access.h"
#include "pes6/master_season_players.h"
#include "pes6/master_transfer_values.h"
extern s32 Pes6Settings_Get_B04_b6_w1(void), func_00B04DF0(u16 player), func_00B04D40(u16 player);
extern void func_00AF3400(void), func_00B2B7B0(void), func_00B2B450(void), func_00B01980(void),
    func_00B01880(void), func_00B005F0(u8 mode), func_00AFFEB0(void);
static inline void advancePlayerAge(Pes6EditPlayerParams *params, SavedPlayerRecord *record) {
    if (record->status.state == 3) {
        params->age = 2;
        record->status.state = 4;
        record->status.useStandardGrowthAge = 1;
    } else {
        ++params->age;
        ++record->level;
    }
}
void func_00AF9860(void) {
    s32 team, slot;
    u16 player;
    for (team = 0; team < 72; ++team) {
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            SavedPlayerRecord *record = func_00223E00(func_00224BC0((u8)team, (u8)slot) & 65535U);
            if (record) {
                record->value04High = 0;
                record->reserved07 = 0;
                record->reserved0E[0] = 255;
            }
        }
    }
    if (Pes6Settings_Get_B04_b5_w1()) {
        for (player = 1; player < 0x12b0; ++player) {
            Pes6EditPlayerParams *params = func_00970870(player);
            SavedPlayerRecord *record = func_00223E00(player);
            if (!params || !record)
                continue;
            if (player >= 0x11f5 && player < 0x12a6 && (s32)record->status.state <= 0)
                continue;
            if (Pes6Settings_Get_B04_b6_w1()) {
                if (func_00B04DF0(player) == 1 && func_00B04D40(player) != 1)
                    continue;
                if (func_0096E890(player) == 1 && func_00B04A90(player) != 1)
                    continue;
            } else if (func_00B04DF0(player) == 1 || func_0096E890(player) == 1) {
                SavedPlayerRecord *eligible = func_00223E00(player);
                if (!eligible || eligible->status.state != 8)
                    continue;
            }
            advancePlayerAge(params, record);
        }
        for (player = 0x7000; player <= 0x701f; ++player) {
            Pes6EditPlayerParams *params = func_00970870(player);
            SavedPlayerRecord *record = func_00223E00(player);
            if (!params || !record)
                continue;
            if (record->status.state != 0)
                advancePlayerAge(params, record);
        }
    }
    func_00AF3400();
    func_00B2B7B0();
    func_00B2B450();
    func_00B01980();
    func_00B01880();
    func_00B005F0(0);
    func_00AFFEB0();
}
