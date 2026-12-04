/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B185F0(void) {
    s32 team, slot, other, otherSlot;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            s32 player = (u16)func_00224D90((u8)team, (u8)slot);
            MasterPlayerContract *terms;
            u8 found;
            if (!player)
                continue;
            terms = (MasterPlayerContract *)func_00223C10((u8)team, (u8)slot);
            if (!terms)
                continue;
            switch (terms->state) {
            case 8:
            case 9:
            case 10:
                break;
            default:
                continue;
            }
            found = 0;
            for (other = 0; other < LEAGUE_TRANSFER_CLUBS; ++other) {
                for (otherSlot = 0; otherSlot < SAVED_SQUAD_SIZE; ++otherSlot) {
                    if (player == (u16)func_00224D90((u8)other, (u8)otherSlot)) {
                        MasterPlayerContract *record =
                            (MasterPlayerContract *)func_00223C10((u8)other, (u8)otherSlot);
                        if (record) {
                            switch (record->state) {
                            case 5:
                            case 6:
                            case 7:
                                found = 1;
                                break;
                            }
                            if ((found & 255U) == 1)
                                break;
                        }
                    }
                }
                if ((found & 255U) == 1)
                    break;
            }
            terms = (MasterPlayerContract *)func_00223C10((u8)team, (u8)slot);
            if (terms && (found & 255U) == 0)
                terms->state = 2;
        }
    }
}
