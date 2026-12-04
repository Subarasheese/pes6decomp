/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_order.h"

void func_00AE3AB0(void) {
    CupOrder *order = func_0022C1E0();
    CupSetup *setup = func_00229460();
    CupTeams *teams = func_002293F0();
    u8 member, seed;
    if (order && setup && teams) {
        func_00238140(72);
        func_002380F0(72);
        func_002387A0(0, 8);
        func_002387A0(1, 2);
        func_002387A0(2, 8);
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
        func_00238740(10, 4);
        func_00238740(11, 4);
        func_00238740(12, 4);
        func_00238740(13, 4);
        func_00238740(14, 4);
        func_00238740(15, 4);
        func_00238740(16, 4);
        func_00238740(17, 4);
        func_002386F0(0, 2);
        func_002386F0(1, 2);
        func_002386F0(2, 2);
        func_002386F0(3, 2);
        func_002386F0(4, 2);
        func_002386F0(5, 2);
        func_002386F0(6, 2);
        func_002386F0(7, 2);
        func_002386F0(8, 2);
        func_002386F0(9, 2);
        func_002386F0(10, 1);
        func_002386F0(11, 1);
        func_002386F0(12, 1);
        func_002386F0(13, 1);
        func_002386F0(14, 1);
        func_002386F0(15, 1);
        func_002386F0(16, 1);
        func_002386F0(17, 1);

        /* Each stage starts its own seed numbering. */
        {
            u8 firstGroup;
            u8 firstSeed;
            firstGroup = 0;
            firstSeed = 0;
            for (; firstGroup < 8; ++firstGroup) {
                for (member = 0; member < 4; ++member) {
                    teams->teams[firstGroup * 4 + member] = firstSeed++;
                }
            }
        }
        {
            u8 seed;
            u8 group;
            group = 0;
            seed = 0;
            for (; group < 2; ++group) {
                for (member = 0; member < 4; ++member)
                    teams->teams[32 + group * 4 + member] = seed++;
            }
        }
        {
            u8 seed;
            u8 group;
            u8(*groups)[4] = (u8(*)[4]) & teams->teams[40];
            group = 0;
            seed = 0;
            for (; group < 8; ++group) {
                for (member = 0; member < 4; ++member)
                    groups[group][member] = seed++;
            }
        }
        {
            u8 group;
            group = 0;
            seed = 0;
            for (; group < 16; ++group) {
                order->positions[seed++] = 0xff;
            }
        }
        func_00239210(16, 1, 0, 0, 1);
        setCupGroupOptions(0);
    }
}
