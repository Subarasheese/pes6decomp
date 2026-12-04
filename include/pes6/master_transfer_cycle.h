#ifndef PES6_MASTER_TRANSFER_CYCLE_H
#define PES6_MASTER_TRANSFER_CYCLE_H
#include "pes6/master_transfer_registration.h"
extern void func_00B17180(const LeagueTransferLocation *from),
    func_00B172F0(const LeagueTransferLocation *from),
    func_00B17600(const LeagueTransferLocation *from),
    func_00B17BD0(const LeagueTransferLocation *from),
    func_00B17F10(const LeagueTransferLocation *from);
extern void func_00B182F0(u8 team, u8 slot), func_00B1D1E0(u8 team, u8 slot);
extern void func_00B1D980(void);
extern MasterPlayerContract *func_00B1DFA0(u16 player);
extern void func_00B1DB50(LeagueTransferSlot *entry, s32 team, const LeagueTransferLocation *from);
extern void func_00AFA850(u8 team, u8 slot);
#endif
