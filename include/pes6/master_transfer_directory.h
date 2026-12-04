#ifndef PES6_MASTER_TRANSFER_DIRECTORY_H
#define PES6_MASTER_TRANSFER_DIRECTORY_H

#include "pes6/league_transfer_roster.h"

typedef struct {
    LeagueTransferLocation slots[LEAGUE_TRANSFER_SLOTS];
    u8 count;
} MasterTransferList;
typedef struct {
    u8 reserved00[0x0a];
    s16 selection;
    LeagueTransferLocation pairings[LEAGUE_TRANSFER_CLUBS][LEAGUE_TRANSFER_SLOTS][2];
    u8 teamFlags[LEAGUE_TRANSFER_CLUBS];
    LeagueTransferLocation offers[LEAGUE_TRANSFER_CLUBS][LEAGUE_TRANSFER_SLOTS]
                                 [LEAGUE_TRANSFER_CLUBS + 1];
    u8 clubFlags[LEAGUE_TRANSFER_CLUBS];
    MasterTransferList ownStage2, otherStage2, ownStage3, otherStage3;
} MasterTransferDirectory;

extern MasterTransferDirectory D_00A7A650;
extern MasterTransferDirectory *func_00994750(void);
extern LeagueTransferLocation *func_009946E0(u8 team, u8 slot);
extern LeagueTransferLocation *func_00994670(u8 team, u8 slot);

extern void func_00B1A0F0(u8 team), func_00B1BC00(u8 team);
extern void func_00B1D610(void);
extern void func_00B1B4F0(s32 mode, u8 team, u16 player, u16 replacement);

#endif
