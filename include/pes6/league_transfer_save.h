#ifndef PES6_LEAGUE_TRANSFER_SAVE_H
#define PES6_LEAGUE_TRANSFER_SAVE_H

#include "pes6/league_transfer_roster.h"

typedef struct {
    LeagueTransferSlot players[LEAGUE_TRANSFER_SLOTS];
} LeagueClubTransfers;

typedef struct {
    u8 reserved00[8];
    u32 flags;
} LeagueTransferOptions;

typedef struct {
    LeagueClubTransfers clubs[LEAGUE_TRANSFER_CLUBS];
    LeagueTransferOptions options;
    u8 reserved[0x33e68 - sizeof(LeagueClubTransfers) * LEAGUE_TRANSFER_CLUBS -
                sizeof(LeagueTransferOptions)];
    u8 status[LEAGUE_TRANSFER_CLUBS];
} LeagueTransferSave;

typedef struct {
    u8 reserved00[0x580];
    struct {
        u8 flags : 7, high : 1;
    } options;
} LeagueSavedSettings;

extern void *Pes6SaveData_GetBlockE970(void);
extern u8 *func_00229DF0(void);
extern void *Pes6SaveData_GetHeaderBlock(void);
extern s32 func_00246550(s32 option);
extern void func_00994D00(u8 index, u8 value);
extern s32 func_00994D80(u8 index);

#endif
