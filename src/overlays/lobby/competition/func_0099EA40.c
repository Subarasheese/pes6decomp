/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

s32 func_0099EA40(const CompetitionSlots *slots)
{
    s32 selection;
    if (slots == 0) {
        selection = -1;
        return selection;
    }
    if (slots->active == 0)
        selection = -1;
    else
        selection = slots->selection;
    return selection;
}
