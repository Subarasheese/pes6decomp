#ifndef PES6_CUP_FOUR_TEAM_QUALIFIERS_H
#define PES6_CUP_FOUR_TEAM_QUALIFIERS_H

#include "pes6/cup_team_order.h"

void CUP_INITIALIZE_FOUR_TEAM_QUALIFIERS(void) {
    CupOrder *order = func_0022C1E0();
    CupSetup *setup = func_00229460();
    CupTeams *teams = func_002293F0();
    u8 member, seed;
    if (order && setup && teams) {
        func_00238140(40);
        func_002380F0(40);
        func_002387A0(0, 2);
        func_002387A0(1, 8);
        func_00238740(0, 4);
        func_00238740(1, 4);
        func_00238740(2, 4);
        func_00238740(3, 4);
        func_00238740(4, 4);
        func_00238740(5, 4);
        func_00238740(6, 4);
        func_00238740(7, 4);
        func_00238740(8, 4);
        func_00238740(9, 4);
        func_002386F0(0, 2);
        func_002386F0(1, 2);
        func_002386F0(2, 1);
        func_002386F0(3, 1);
        func_002386F0(4, 1);
        func_002386F0(5, 1);
        func_002386F0(6, 1);
        func_002386F0(7, 1);
        func_002386F0(8, 1);
        func_002386F0(9, 1);

        /* Each stage starts its own seed numbering. */
        {
            u8 firstGroup;
            u8 firstSeed;
            firstGroup = 0;
            firstSeed = 0;
            for (; firstGroup < 2; ++firstGroup) {
                for (member = 0; member < 4; ++member) {
                    teams->teams[firstGroup * 4 + member] = firstSeed++;
                }
            }
        }
        {
            u8 group;
            u8(*groups)[4] = (u8(*)[4]) & teams->teams[8];
            group = 0;
            seed = 0;
            for (; group < 8; ++group) {
                for (member = 0; member < 4; ++member)
                    groups[group][member] = seed++;
            }
        }
        {
            u8 seed;
            u8 group;
            group = 0;
            seed = 0;
            for (; group < 16; ++group) {
                order->positions[seed++] = 0xff;
            }
            for (group = 0; group < 2; ++group) {
                order->positions[seed++] = 0xff;
            }
            for (group = 0; group < 2; ++group) {
                order->positions[seed++] = 0xff;
            }
        }
        func_00239210(16, 1, 0, 0, 1);
        func_00239210(2, 0, 1, 1, 1);
        func_00239210(2, 0, 1, 1, 1);
        setCupGroupOptions(CUP_LAST_GROUP_OPTION);
    }
}

#endif
