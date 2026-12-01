/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

extern s32 func_0099E510(CompetitionSlots *, s32, const char *);

s32 func_009BD940(const CompetitionMenu *menu, s32 index, const char *value) {
    if (!menu)
        return 5;
    return func_0099E510(menu->slots, index, value) == 5 ? 5 : 0;
}
