/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/cup_round_order.h"
extern u8 *func_002293F0(void);
extern u8 func_00236680(u8 group), func_00229010(u8 pos), func_0022BC60(u8 pos),
    func_00225820(void);
extern s32 func_00238330(u8 team);
void func_00B005F0(u8 mode) {
    u8 *teams = func_002293F0();
    void *order = func_0022C1E0();
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    if (!teams)
        return;
    if (!order)
        return;
    if (!save)
        return;
    if (mode == 0) {
        u8 group = func_00238330((u8)(func_00225820() & 0xffU));
        u16 leagueFirst = func_00236680(group);
        CupSavedRound *round = func_0022C140(group);
        u16 cupFirst, count;
        u8 i, j;
        if (!round)
            return;
        cupFirst = round->teamStart;
        count = group == 4 ? 8 : 16;
        for (i = 0; i < count; ++i) {
            save->division[i].team = func_00229010((u8)(leagueFirst + i));
            save->cup[i].team = func_0022BC60((u8)(cupFirst + i));
            save->division[i].matchCount = 0;
            save->cup[i].matchCount = 0;
            for (j = 0; j < MASTER_RATING_SLOTS; ++j) {
                save->division[i].ratings[j] = 0;
                save->division[i].appearances[j] = 0;
                save->cup[i].ratings[j] = 0;
                save->cup[i].appearances[j] = 0;
            }
        }
    }
    if (mode == 0 || mode == 2) {
        CupSavedRound *round = func_0022C140(5);
        u8 first;
        u8 i, j;
        if (!round)
            return;
        first = round->teamStart;
        for (i = 0; i < 16; ++i) {
            save->finals[i].team = func_0022BC60((u8)(first + i));
            save->finals[i].matchCount = 0;
            for (j = 0; j < MASTER_RATING_SLOTS; ++j) {
                save->finals[i].ratings[j] = 0;
                save->finals[i].appearances[j] = 0;
            }
        }
    }
    if (mode == 0) {
        u8 skipped = 0;
        u8 start = func_00236680(5);
        u8 i, j;
        for (i = 0; i < MASTER_RATING_SLOTS; ++i) {
            if (teams[start + i] != 0xff) {
                save->finals[i - skipped].team = func_00229010((u8)(start + i));
            } else {
                ++skipped;
                continue;
            }
            save->finals[i - skipped].matchCount = 0;
            for (j = 0; j < MASTER_RATING_SLOTS; ++j) {
                save->finals[i - skipped].ratings[j] = 0;
                save->finals[i - skipped].appearances[j] = 0;
            }
        }
    }
    if (mode == 1) {
        u8 i, j;
        for (i = 0; i < 24; ++i) {
            save->finals[i].matchCount = 0;
            for (j = 0; j < MASTER_RATING_SLOTS; ++j) {
                save->finals[i].ratings[j] = 0;
                save->finals[i].appearances[j] = 0;
            }
        }
    }
}
