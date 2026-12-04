#ifndef PES6_MASTER_TRANSFER_DIRECTORY_H
#define PES6_MASTER_TRANSFER_DIRECTORY_H

#include "pes6/league_transfer_roster.h"

typedef struct {
    u8 team, enabled;
} MasterTransferPair;

typedef struct {
    u8 reserved00[0x0a];
    s16 selection;
    u8 reserved0c[0x29ac - 0x0c];
    u8 teamFlags[LEAGUE_TRANSFER_CLUBS];
    u8 reserved29f4[0x61944 - 0x29f4];
    u8 clubFlags[LEAGUE_TRANSFER_CLUBS];
} MasterTransferDirectory;

extern MasterTransferDirectory *func_00994750(void);
extern MasterTransferPair *func_009946E0(u8 team, u8 slot);
extern MasterTransferPair *func_00994670(u8 team, u8 slot);

extern void func_00B1B4F0(s32 mode, u8 team, u16 player, u16 replacement);


#endif
