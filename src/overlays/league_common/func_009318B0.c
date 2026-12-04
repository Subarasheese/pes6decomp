/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/player_params_access.h"
extern u8 func_002249A0(u8 team, u8 index);
enum { SHIRT_NUMBERS = 99 };
static inline s32 isShirtTaken(u8 team, u8 shirt) {
    s32 i;
    if (team >= SAVED_TEAM_COUNT)
        return 1;
    if (shirt >= SHIRT_NUMBERS)
        return 1;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        s32 player = func_00224BC0(team, (u8)i) & 65535U;
        s32 number = func_002249A0(team, (u8)i) & 255U;
        if ((u32)(u16)player && shirt == (u32)(u8)number)
            return 1;
    }
    return 0;
}
u8 func_009318B0(u8 team, u16 slot) {
    u8 count = 0, shirt;
    u8 candidates[SHIRT_NUMBERS] = {0};
    if (team >= SAVED_TEAM_COUNT)
        return 0;
    if (slot >= SAVED_SQUAD_SIZE)
        return 0;
    for (shirt = 0; shirt < SHIRT_NUMBERS; ++shirt) {
        u8 taken = 0;
        if (isShirtTaken(team, shirt) == 1)
            taken = 1;
        if ((u32)(u8)taken == 0) {
            if (func_00970870(func_00224D90(team, (u8)slot) & 65535U)->registeredPosition == 0) {
                if (shirt > 0 && shirt < 11) {
                    u8 next = shirt + 1;
                    while (isShirtTaken(team, next) == 1 || next < 11)
                        ++next;
                    candidates[count++] = next;
                } else {
                    candidates[count++] = shirt;
                }
            } else {
                candidates[count++] = shirt;
            }
        }
    }
    if (count)
        return candidates[0];
    return 0;
}
