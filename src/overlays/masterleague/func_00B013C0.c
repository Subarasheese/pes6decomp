/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/saved_roster.h"

u8 func_00B013C0(u8 slot) {
    SavedTeam *club = func_002260F0(slot);
    u16 value;
    if (!club)
        return 0xff;
    value = club->rating;
    if (value > 255)
        return 255;
    return value & 255;
}
