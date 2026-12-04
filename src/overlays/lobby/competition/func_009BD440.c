/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

s32 func_009BD440(const CompetitionMenu *menu)
{
    if (!menu)
        return -1;
    if (menu->state == 8 || menu->state == 6)
        return func_0099EA40(menu->slots);
    return -1;
}
