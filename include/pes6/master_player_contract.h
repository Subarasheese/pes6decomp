#ifndef PES6_MASTER_PLAYER_CONTRACT_H
#define PES6_MASTER_PLAYER_CONTRACT_H
#include "pes6/master_transfer_values.h"
extern u8 func_00AF97B0(u16 player);
typedef struct {
    u16 state : 4, remainingYears : 6, years : 6;
    u16 salary, initialSalary;
} MasterPlayerContract;
typedef char master_contract_size_check[sizeof(MasterPlayerContract) == 6 ? 1 : -1];
static inline void initializePlayerContract(MasterPlayerContract *terms, u16 player) {
    terms->state = 2;
    terms->remainingYears = terms->years = func_00AF97B0(player);
    terms->salary = terms->initialSalary = func_00B05280(player);
}
extern void func_00938E60(u8 team, u8 slot, u8 state, u8 years, u16 salary);
#endif
