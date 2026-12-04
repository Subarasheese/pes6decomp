/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"
#include "pes6/master_season_players.h"
#include "pes6/league_player_status.h"
#include "pes6/master_transfer_directory.h"
extern void func_00AF65E0(u16 player), func_00B1A210(u16 player), func_0094BB70(u8 slot);
extern void *memset(void *dest, s32 fill, u32 size);

extern s32 Pes6Settings_Get_B04_b5_w1(void);

void func_00B02FF0(void) {
    u16 player;
    LeagueStatusList *records = leaguePlayerStatusList();
    MasterTransferDirectory *directory;
    if (Pes6Settings_Get_B04_b5_w1() == 0)
        return;
    directory = func_00994750();
    if (!directory)
        return;
    if (!records)
        return;
    for (player = 1; player < 0x701f; ++player) {
        SavedPlayerRecord *record;
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        if (func_00938F10(player) != 255)
            continue;
        record = func_00223E00(player);
        if (!record || record->status.state != 3)
            continue;
        if (masterLeaguePlayerAge(player) < 36) {
            if (!record->status.useStandardGrowthAge)
                record->status.state = 0;
            else
                record->status.state = 6;
        } else {
            u16 index;
            func_00AF65E0(player);
            func_00B1A210(player);
            if ((u16)directory->selection == player)
                directory->selection = 0;
            memset(record, 0, sizeof(*record));
            record->status.state = 3;
            for (index = 0; index < LEAGUE_STATUS_SLOTS; ++index)
                if (player == records->players[index].player) {
                    func_0094BB70((u8)index);
                    break;
                }
        }
    }
}
