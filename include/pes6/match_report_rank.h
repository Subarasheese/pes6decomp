#ifndef PES6_MATCH_REPORT_RANK_H
#define PES6_MATCH_REPORT_RANK_H

#include "types.h"

typedef struct {
    u16 id;
    s16 points, rank, goalsFor, goalsAgainst;
    u8 played, flag;
    union { u8 slot, pointsGap; };
    u8 previousRank;
    union { u8 inactive, tiedOthers; };
} RankRecord;
typedef struct {
    s16 rank;
    u8 reserved02[6], slot, reserved09[7];
} RankSideEntry;
typedef struct {
    s16 count;
    u8 reserved02, active;
    RankRecord records[20];
    u8 reserved144[4];
    RankSideEntry team[2];
} RankSelection;
typedef struct {
    s32 kind;
    u8 reserved04[11], scoresFinal, reserved10[0x20];
    s32 mode;
    u8 reserved34[0x8c4];
    RankSelection selection;
} RankState;
typedef char check_rank_record[sizeof(RankRecord) == 0x10 ? 1 : -1];
typedef char check_rank_selection[sizeof(RankSelection) == 0x168 ? 1 : -1];

s32 func_00320D90(RankSelection *list), func_00321D40(RankSelection *list),
    func_00321E40(RankSelection *list);
RankRecord *func_00325730(RankState *state, s32 id);

#endif
