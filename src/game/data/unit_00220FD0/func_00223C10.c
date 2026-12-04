/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"

u8 *func_00223C10(u8 slot, u8 index) {
    SavedTeamPlayer *player = func_00224E20(slot, index);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (player == 0) {
        return 0;
    } else {
        return &player->attributes.bytes[4];
    }
}
