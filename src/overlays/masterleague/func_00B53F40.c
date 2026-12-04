/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_roster_counts.h"
extern s32 func_00B540F0(s32 kind, s32 player);
static inline s32 eligibleRosterPosition(u8 team, u8 slot, s32 mode) {
    u8 *attributes;
    u8 index = func_002243B0(team, slot);
    if (index == 255)
        return 0;
    attributes = func_00223C10(team, index);
    if (!attributes)
        return 0;
    if (mode == 1) {
        s32 state = attributes[0] & 15;
        switch (state) {
        case 8:
        case 9:
        case 10:
            return 0;
        }
    } else {
        s32 state = attributes[0] & 15;
        switch (state) {
        case 5:
        case 6:
        case 7:
            return 0;
        }
    }
    return 1;
}
s32 func_00B53F40(s32 kind, u8 team, u8 *chosen, s32 mode) {
    s32 player;
    s32 i;
    if ((u8)kind >= 49)
        return 0;
    if (chosen)
        *chosen = 0;
    for (i = 0; i < 32; ++i) {
        player = (u16)func_00224BC0(team, (u8)i);
        if (player && eligibleRosterPosition(team, (u8)i, mode) &&
            func_00B540F0(kind, player) == 0) {
            if (chosen)
                *chosen = i;
            return player;
        }
    }
    return 0;
}
