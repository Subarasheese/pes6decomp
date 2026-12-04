/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/saved_roster.h"
#include "pes6/postmatch_player_stats.h"
extern u8 func_00230750(s32 kind), func_00229010(u8 index), func_0022BC60(u8 index),
    func_009A8A50(s32 category, s32 round);
extern s32 func_00226710(void), func_0099B3F0(void);
extern u16 func_002290D0(u8 index), func_0022BAC0(u8 index);
void func_00B00D40(u8 index, u8 side) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    MatchPeriodStats *match = func_0022F0E0();
    MasterCompetitionRoster *row = 0;
    u8 i;
    if (!save)
        return;
    if (!match)
        return;
    if (func_00230750(func_00226710()) == 1) {
        func_0022BAC0(index);
        index = func_0022BC60(index);
    } else {
        func_002290D0(index);
        index = func_00229010(index);
    }
    switch ((u8)func_00226710()) {
    case 0x1c:
    case 0x20:
        if (func_0099B3F0() == 0)
            return;
        for (i = 0; i < 16; ++i) {
            if (index == save->division[i].team) {
                row = &save->division[i];
                if (!row)
                    return;
                break;
            }
        }
        break;
    case 0x24:
    case 0x25:
    case 0x26:
        if (func_009A8A50(0, 5) != 0xff) {
            row = 0;
            break;
        }
        for (i = 0; i < 24; ++i) {
            if (index == save->finals[i].team) {
                row = &save->finals[i];
                if (!row)
                    return;
                break;
            }
        }
        break;
    case 0x27:
        if (func_009A8A50(0, 5) == 0xff) {
            row = 0;
            break;
        }
        for (i = 0; i < 24; ++i) {
            if (index == save->finals[i].team) {
                row = &save->finals[i];
                if (!row)
                    return;
                break;
            }
        }
        break;
    case 0x1d:
    case 0x21:
        if (func_0099B3F0() == 0)
            return;
        for (i = 0; i < 16; ++i) {
            if (index == save->cup[i].team) {
                row = &save->cup[i];
                if (!row)
                    return;
                break;
            }
        }
        break;
    default:
        return;
    }
    if (row) {
        ++row->matchCount;
        for (i = 0; i < MASTER_RATING_SLOTS; ++i) {
            if (match->players[side][i].matchRating != 0) {
                u8 slot = func_002243B0(index, i);
                s32 aggregate = row->appearances[slot] * row->ratings[slot];
                ++row->appearances[slot];
                row->ratings[slot] =
                    (u16)(0.5f + (((float)aggregate + (float)match->players[side][i].matchRating) /
                                  (float)row->appearances[slot]));
            }
        }
    }
}
