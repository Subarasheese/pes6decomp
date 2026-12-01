/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

s32 func_009BC9B0(CompetitionEntry *entry) {
    if (!entry)
        return 0;
    if (entry->status != 1)
        return 0;
    return entry->value144;
}
