#ifndef PES6_CUP_QUALIFYING_GROUP_H
#define PES6_CUP_QUALIFYING_GROUP_H

#include "pes6/cup_team_order.h"

/* The qualifiers and the eight four-team groups each start their own seed numbering. */
void CUP_INITIALIZE_QUALIFYING_GROUP(void) {
    CupOrder *order = func_0022C1E0();
    CupSetup *setup = func_00229460();
    CupTeams *teams = func_002293F0();
    u8 group, member, seed;

    if (order && setup && teams) {
        func_00238140(CUP_QUALIFYING_GROUP_SIZE + 32);
        func_002380F0(CUP_QUALIFYING_GROUP_SIZE + 32);
        func_002387A0(0, 1);
        func_002387A0(1, 8);
        func_00238740(0, CUP_QUALIFYING_GROUP_SIZE);
        func_00238740(1, 4);
        func_00238740(2, 4);
        func_00238740(3, 4);
        func_00238740(4, 4);
        func_00238740(5, 4);
        func_00238740(6, 4);
        func_00238740(7, 4);
        func_00238740(8, 4);
        func_002386F0(0, 2);
        func_002386F0(1, 1);
        func_002386F0(2, 1);
        func_002386F0(3, 1);
        func_002386F0(4, 1);
        func_002386F0(5, 1);
        func_002386F0(6, 1);
        func_002386F0(7, 1);
        func_002386F0(8, 1);

        seed = 0;
        group = 0;
        for (; group < 1; ++group) {
            for (member = 0; member < CUP_QUALIFYING_GROUP_SIZE; ++member)
                teams->teams[group * CUP_QUALIFYING_GROUP_SIZE + member] = seed++;
        }
        {
            u8 (*groups)[4] = (u8 (*)[4])&teams->teams[CUP_QUALIFYING_GROUP_SIZE];
            group = 0;
            seed = 0;
            for (; group < 8; ++group) {
                for (member = 0; member < 4; ++member)
                    groups[group][member] = seed++;
            }
        }

        group = 0;
        seed = 0;
        for (; group < 16; ++group)
            order->positions[seed++] = 0xff;
        for (group = 0; group < 2; ++group)
            order->positions[seed++] = 0xff;
        func_00239210(16, 1, 0, 0, 1);
        func_00239210(2, 0, 1, 1, 1);
        func_0097CFC0(0, 0);
        func_0097CFC0(1, 1);
        func_0097CFC0(2, 0);
        func_0097CFC0(3, 0);
        func_0097CFC0(4, 0);
        func_0097CFC0(5, 0);
        func_0097CFC0(6, 0);
        func_0097CFC0(7, 0);
    }
}

#endif
