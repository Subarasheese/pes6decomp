#ifndef PES6_MASTER_TRANSFER_ROUNDS_H
#define PES6_MASTER_TRANSFER_ROUNDS_H
#include "pes6/master_transfer_cycle.h"
extern void func_00B1F9C0(u8 club, LeagueTransferSlot *request),
    func_00B1FB50(LeagueTransferSlot *entry, u8 day),
    func_00B1FF50(u8 team, LeagueTransferSlot *entry);
extern void func_00B18860(const LeagueTransferLocation *location, LeagueTransferSlot *to);
extern u8 func_00B18D50(const LeagueTransferLocation *origin);
extern void func_00B20280(u8 team, u8 slot, u8 day), func_00B20430(void), func_00B20510(void),
    func_00B20600(void);
#endif
