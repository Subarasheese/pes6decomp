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
    u8 reserved[0x339de - sizeof(LeagueClubTransfers) * LEAGUE_TRANSFER_CLUBS -
                sizeof(LeagueTransferOptions)];
    u16 groupPlayers[4][32];
    u8 reserved33ade[0x33dde - 0x33ade];
    u16 groupIds[4];
    u16 field33DE6;
    u8 groupTeams[4][32];
    u8 status[LEAGUE_TRANSFER_CLUBS];
    u8 reserved33eb0;
    u8 registeredPlayers[LEAGUE_TRANSFER_CLUBS],retiredPlayers[LEAGUE_TRANSFER_CLUBS];
} LeagueTransferSave;

typedef struct {
    u8 reserved00[4];
    u16 teamId;
    u8 reserved06, level, side, reserved09[0x13 - 9], lastStadium, reserved14[0x29 - 0x14],
        fixtureOffset, reserved2A[0x580 - 0x2a];
    struct {
        u8 flags : 7, high : 1;
    } options;
    u8 reserved581[0x154e - 0x581], prizeLevel;
} LeagueSavedSettings;

extern void *Pes6SaveData_GetBlockE970(void);
extern u8 *func_00229DF0(void);
extern void *Pes6SaveData_GetHeaderBlock(void);
extern s32 func_00246550(s32 option);
extern void func_00994D00(u8 index, u8 value);
extern s32 func_00994D80(u8 index);

#endif
