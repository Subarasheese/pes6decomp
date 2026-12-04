/* compiler: mwcc-3.0.1b210 */
#include "pes6/season_player_leaders.h"
#include "pes6/league_transfer_save.h"
#include "pes6/saved_player_record.h"
#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern u8 func_00B16CE0(u8 position);
extern void *memcpy(void *dest, const void *source, u32 size);
void func_00AFEBB0(u16 player, u8 team) {
    const Pes6EditPlayerParams *params = func_00970870(player);
    SavedPlayerRecord *record = func_00223E00(player);
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    MasterRankingTables *save = Pes6SaveData_GetBlockE970();
    s8 i;
    if (!params)
        return;
    if (!record)
        return;
    if (!settings)
        return;
    if (!save)
        return;
    for (i = 0; i < SEASON_LEADERS; ++i) {
        MasterSeasonStat *row = &save->records.leaders[0][i];
        if (player == row->player && row->level == 0) {
            row->levelDelta = settings->level - record->level;
            row->level = settings->level;
            break;
        }
    }
    for (i = 0; i < SEASON_LEADERS; ++i) {
        MasterSeasonStat *row = &save->records.leaders[1][i];
        if (player == row->player && row->level == 0) {
            row->levelDelta = settings->level - record->level;
            row->level = settings->level;
            break;
        }
    }
    if (func_00AFDC20(player, (func_00938F10(player) & 0xff)) != 1)
        return;
    {
        u16 value = record->value00Low;
        u8 position = func_00B16CE0(params->registeredPosition);
        if (save->records.byPosition[position][4].total < value) {
            for (i = 4; i >= 0; --i) {
                MasterSeasonStat *row = &save->records.byPosition[position][i];
                if (i != 0 && save->records.byPosition[position][i - 1].total < value) {
                    memcpy(row, &save->records.byPosition[position][i - 1], sizeof(*row));
                } else {
                    row->player = player;
                    row->team = team;
                    row->total = value;
                    row->levelDelta = settings->level - record->level;
                    row->level = settings->level;
                    break;
                }
            }
        }
    }
}
