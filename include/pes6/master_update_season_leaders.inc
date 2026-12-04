#include "pes6/season_player_leaders.h"
#include "pes6/saved_player_record.h"
extern void *memcpy(void *destination, const void *source, u32 size);

void MASTER_UPDATE_SEASON_LEADERS(u16 player, u8 team, u8 amount) {
    SavedPlayerRecord *record = func_00223E00(player);
    MasterRankingTables *save = Pes6SaveData_GetBlockE970();
    s8 i;
    u8 position;
    u16 total;
    if (!record)
        return;
    if (!save)
        return;
    record->MASTER_SEASON_TOTAL += amount;
    total = record->MASTER_SEASON_TOTAL;
    position = SEASON_LEADERS - 1;
    for (i = 0; i < SEASON_LEADERS; ++i) {
        MasterSeasonStat *row = &save->records.leaders[MASTER_STAT_COLUMN][i];
        if (player == row->player && row->level == 0) {
            position = i;
            break;
        }
    }
    if (total > save->records.leaders[MASTER_STAT_COLUMN][SEASON_LEADERS - 1].total) {
        for (i = (s8)position; i >= 0; --i) {
            MasterSeasonStat *row = &save->records.leaders[MASTER_STAT_COLUMN][i];
            if (i != 0 && total > save->records.leaders[MASTER_STAT_COLUMN][i - 1].total) {
                memcpy(row, &save->records.leaders[MASTER_STAT_COLUMN][i - 1],
                       sizeof(MasterSeasonStat));
            } else {
                row->player = player;
                row->team = team;
                row->total = total;
                row->levelDelta = 0;
                row->level = 0;
                break;
            }
        }
    }
}
