#ifndef PES6_MASTERLEAGUE_RECORD_RING_H
#define PES6_MASTERLEAGUE_RECORD_RING_H

#include "pes6/master_player_ratings.h"

typedef struct {
    u16 firstValue, secondValue, thirdValue, flags;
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

typedef struct {
    u8 flags;
    u8 reserved01[3];
    u16 firstValue, secondValue, thirdValue;
} MasterLeagueItemInput;

static inline MasterLeagueRecord *masterRecords(void)
{
    MasterLeagueRecordArea *save = (MasterLeagueRecordArea *)Pes6SaveData_GetBlockE970();

    if (save == 0)
        return 0;
    else
        return save->records;
}

static inline MasterLeagueRecord *masterRecord(u8 id)
{
    MasterLeagueRecord *rows = masterRecords();

    if (!rows)
        return 0;
    if (id >= 72)
        return 0;
    return &rows[id];
}

extern u8 func_00B61730(u8 id);

#endif
