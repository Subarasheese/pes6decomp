/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_result_history.h"

extern void *Pes6SaveData_GetHeaderBlock(void);

void func_0094EBF0(void) {
    LeagueResultHistory *history = Pes6SaveData_GetHeaderBlock();
    u8 b, index, slot;
    if (!history)
        return;
    b = 0;
    do {
        index = 0;
        do {
            history->rows[b][index].teams[0] = 255;
            history->rows[b][index].teams[1] = 255;
            slot = 0;
            do {
                LeaguePlayerResult *entry = &history->rows[b][index].entry[slot];
                entry->player = 0;
                entry->count = 0;
                entry->total = 0;
                entry->marked = 0;
            } while (++slot < LEAGUE_RESULT_SLOTS);
        } while (++index < LEAGUE_RESULT_SLOTS);
    } while (++b < 2);
}
