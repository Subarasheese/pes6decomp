#ifndef PES6_MASTER_TRANSFER_VALUES_H
#define PES6_MASTER_TRANSFER_VALUES_H

#include "pes6/league_transfer_roster.h"

extern s32 func_00B044D0(u8 team, u16 player);
extern u8 func_00B04420(u8 team, u16 player), func_00B04FA0(u8 team, u16 player);
extern u8 func_00B02A20(u16 player), func_00B18C30(u16 player);
extern u32 func_00B05210(u16 player), func_00B05280(u16 player);
extern s32 Pes6Settings_Get_B04_b5_w1(void), Pes6Settings_Get_B05_b3_w3(void);
extern s32 Pes6Random_Below(u16 upper);

static inline u16 scaledTransferValue(u32 value, f32 multiplier)
{
    multiplier *= (f32)value;
    return (u16)multiplier;
}

#endif
