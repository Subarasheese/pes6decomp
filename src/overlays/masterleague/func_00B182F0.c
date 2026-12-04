/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_cycle.h"
void func_00B182F0(u8 from, u8 position) {
    s32 team;
    s32 slot;
    u8 index;
    u8 owner = 255;
    u16 player;
    player = (u16)func_00224D90(from, position);
    if (!(player & 65535U))
        return;
    func_00970380(from, position);
    index = shiftTransferHistory(player);
    if ((index & 255U) != 255) {
        SavedPlayerRecord *record = func_00223E00(player);
        if (record)
            record->clubHistory[index] = 65535;
    }
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            if (player == (u16)func_00224D90((u8)team, (u8)slot)) {
                MasterPlayerContract *terms =
                    (MasterPlayerContract *)func_00223C10((u8)team, (u8)slot);
                if (terms) {
                    switch (terms->state) {
                    case 8:
                    case 9:
                    case 10:
                        owner = (u8)team;
                        terms->state = 2;
                        break;
                    }
                }
            }
        }
    } /* The game compares this byte-sized club with the 16-bit player sentinel. */
    if ((u8)owner != 65535)
        func_00AFD390(player, owner);
}
