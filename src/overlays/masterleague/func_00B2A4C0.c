/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/master_transfer_values.h"
extern s32 func_00226A50(void);
extern u16 func_00970610(u16 player);
s32 func_00B2A4C0(u8 team, u16 player) {
    u8 slot;
    u8 total = 0;
    u8 domestic = 0;
    u16 teamId = func_00225680(team);
    if (teamId >= 162 && teamId < 184)
        return 1;
    if (func_00B044D0(team, player) == 1 && func_00226A50() == 0)
        return 1;
    switch (func_00970610(player)) {
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
    case 19:
    case 22:
    case 24:
    case 25:
    case 26:
    case 27:
    case 31:
        return 1;
    }
    for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
        u16 squadPlayer = func_00224BC0(team, slot);
        if (!squadPlayer)
            continue;
        ++total;
        switch (func_00970610(squadPlayer)) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 18:
        case 19:
        case 24:
        case 25:
        case 26:
        case 27:
            ++domestic;
            break;
        }
    }
    return total - domestic < 8;
}
