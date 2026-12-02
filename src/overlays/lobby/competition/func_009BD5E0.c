/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

extern s32 func_00964180(void);

s32 func_009BD5E0(const CompetitionMenu *menu)
{
    if (!menu)
        return 0;
    if (menu->state != 6)
        return 0;
    return func_00964180();
}
