#ifndef PES6_MASTERLEAGUE_RECORD_RING_H
#define PES6_MASTERLEAGUE_RECORD_RING_H

#include "pes6/master_player_ratings.h"
#include "pes6/league_transfer_roster.h"

typedef struct {
    u16 firstValue, secondValue, thirdValue;
    union {
        u16 flags;
        struct {
            u16 : 7, team : 8, : 1;
        } club;
        struct {
            u8 side : 1, state : 6, : 1;
            u8 reserved07;
        } transfer;
    };
} MasterLeagueItem;

typedef struct {
    MasterLeagueItem items[21];
    u8 first;
    u8 end;
} MasterLeagueRecord;

typedef struct {
    u8 reserved00[0xce32];
    MasterLeagueRecord records[72];
} MasterLeagueRecordArea;

typedef LeagueTransferSlot MasterLeagueItemInput;

static inline MasterLeagueRecord *masterRecords(void) {
    MasterLeagueRecordArea *save = (MasterLeagueRecordArea *)Pes6SaveData_GetBlockE970();

    if (save == 0)
        return 0;
    else
        return save->records;
}

static inline MasterLeagueRecord *masterRecord(u8 id) {
    MasterLeagueRecord *rows = masterRecords();

    if (!rows)
        return 0;
    if (id >= 72)
        return 0;
    return &rows[id];
}

extern void func_00B61270(u8 team, u8 other, const MasterLeagueItemInput *input);
extern s32 func_00B61310(MasterLeagueRecord *record, u8 club, const LeagueTransferSlot *transfer);
extern s32 func_00B61430(MasterLeagueRecord *record, const MasterLeagueItem *input),
    func_00B615D0(MasterLeagueRecord *record, MasterLeagueItem *output);
extern u8 func_00B61730(u8 id), func_00B617B0(const MasterLeagueRecord *record);

#endif
