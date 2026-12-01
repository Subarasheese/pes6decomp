/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

extern s32 func_0099E2D0(CompetitionSlots *, s32, s32);

s32 func_009BD840(const CompetitionMenu *menu, s32 index, s32 value) {
    if (!menu)
        return 5;
    return func_0099E2D0(menu->slots, index, value) == 5 ? 5 : 0;
}
