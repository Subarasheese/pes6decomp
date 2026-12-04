#ifndef PES6_SAVED_PLAYER_RECORD_H
#define PES6_SAVED_PLAYER_RECORD_H

#include "pes6/player_record_lookup.h"
#include "pes6/saved_teams.h"
#include "pes6/master_player_ratings.h"

typedef struct {
    u8 state : 6, useStandardGrowthAge : 1, transferUpdated : 1;
} SavedPlayerStatus;

typedef struct {
    u32 value00Low : 10, value00Middle : 11, value00High : 11;
    u16 value04Low : 10, value04High : 6;
    union {
        u8 flags06;
        SavedPlayerStatus status;
    };
    u8 reserved07;
    u8 reserved08[4];
    s8 level;
    u8 field0D;
    union {
        u8 reserved0E[6];
        struct {
            u8 team, reserved0F;
            u8 historyDetails[4];
        } transfer;
    };
    union {
        struct {
            u8 team, detail;
        } history[5];
        u16 clubHistory[5];
    };
    u8 reserved1E[2];
} SavedPlayerRecord;
typedef char saved_player_record_size_check[sizeof(SavedPlayerRecord) == 32 ? 1 : -1];
extern SavedPlayerRecord *func_00223E00(u16 player);
extern u8 func_002281F0(u16 player);
extern u16 func_00228230(u16 player), func_00228260(u16 player), func_002282A0(u16 player);

static inline SavedPlayerRecord *savedPlayerRecord(u16 player) {
    s32 index;
    u8 *extra;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if ((u16)player < 5000)
        return (SavedPlayerRecord *)(Pes6SaveData_Current +
                                     (u16)player * sizeof(SavedPlayerRecord) + 0x62D70);
    index = (u8)func_00229600(player);
    if (index != 0xff) {
        extra = (u8 *)Pes6SaveData_GetBlockE970();
        if (!extra)
            return 0;
        return (SavedPlayerRecord *)(extra + (u8)index * sizeof(SavedPlayerRecord) + 0x1071C);
    }
    return 0;
}

#endif
