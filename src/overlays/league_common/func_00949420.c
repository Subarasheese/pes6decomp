/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_player_list.h"
#include "pes6/competition_modes.h"
extern s32 func_00230410(void);
static inline s32 currentMode(void) {
    return Pes6SaveData_Current ? *(const s32 *)Pes6SaveData_Current : 0;
}
s32 func_00949420(void) {
    s32 sound;
    if (func_00230410() == 1)
        return 0x9a088404U;
    switch ((u8)func_00226710()) {
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
        return 0x9a08840fU;
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
        return 0x9a080428U;
    case 0x2e:
        if (func_00229310()->selection == 0xffff) {
            sound = 0x9a08840fU;
        } else {
            sound = 0x9a088410U;
        }
        break;
    case 0x2c:
    case 0x2d:
        if (currentMode() == 12) {
            sound = 0x9a088414U;
        } else {
            sound = 0x9a088410U;
        }
        break;
    case 0x38:
    case 0x39:
        if (currentMode() == 12) {
            sound = 0x9a088414U;
        } else {
            sound = 0x9a080429U;
        }
        break;
    default:
        sound = 0x9a088405U;
        break;
    }
    return sound;
}
