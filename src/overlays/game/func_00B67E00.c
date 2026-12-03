/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

s32 func_00B67E00(s32 command, s32 player) {
    s32 count = 0;
    s32 i;
    PairedContext *current;
    if (player) {
        if (player < 13) {
            current = func_00B2A420(2);
            for (i = 2; i <= 11; ++i, ++current) {
                if (current->actor->role == 0x47 && current->control->command == command)
                    ++count;
            }
        } else {
            current = func_00B2A420(13);
            for (i = 13; i <= 22; ++i, ++current) {
                if (current->actor->role == 0x47 && current->control->command == command)
                    ++count;
            }
        }
    } else {
        current = func_00B2A420(1);
        for (i = 0; i < 22; ++i, ++current) {
            if (current->actor->role == 0x47 && current->control->command == command)
                ++count;
        }
    }
    return count;
}
