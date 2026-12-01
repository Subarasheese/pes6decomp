/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_slots.h"

char *func_009BCB50(CompetitionEntry *entry) {
    if (!entry)
        return 0;
    if (entry->status != 1)
        return 0;
    if (entry->description[0] == 0) {
        return 0;
    } else {
        return entry->description;
    }
}
