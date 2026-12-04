/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"

extern void func_00239FF0(void), func_00AE4A40(void), func_00AE4610(void), func_00AE4960(void);
extern s32 func_00210DF0(void);
extern u8 D_00591C09[];
void func_0097EC20(void) {
    LeagueSeedRound *round;
    func_00239FF0();
    if (func_00210DF0() == 1) {
        switch (D_00591C09[0]) {
        case 1:
            func_00AE4A40();
            func_00AE4610();
            break;
        case 14:
            func_00AE4960();
            break;
        }
    }
    round = func_00229380();
    if (round)
        round->field01 = 0;
    round = func_00229380();
    if (round)
        round->field02 = 0;
    round = func_00229380();
    if (!round)
        return;
    round->flag0 = 0;
    round->flag1 = 0;
    round->flag2 = 0;
    round->flag3 = 0;
    round->alternateDrawAssigned = 0;
    round->drawAssigned = 0;
    round->seeded = 0;
}
