#ifndef PES6_MASTER_CONTRACT_YEARS_H
#define PES6_MASTER_CONTRACT_YEARS_H
#include "pes6/master_transfer_values.h"
#ifdef MASTER_CONTRACT_YEARS
u8 MASTER_CONTRACT_YEARS(u16 player)
#else
static inline u8 masterContractYears(u16 player)
#endif
{
    u8 years;
    if (Pes6Settings_Get_B04_b5_w1() == 1) {
        u8 age = (u8)func_00B02A20(player);
        if (age >= 35) {
            years = 1;
        } else if (age >= 31) {
            years = (u16)Pes6Random_Below((u8)(36 - age)) + 1;
        } else {
            years = (u16)Pes6Random_Below(5) + 1;
        }
    } else {
        years = (u16)Pes6Random_Below(5) + 1;
    }
    return years;
}


#endif
