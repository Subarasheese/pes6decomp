/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
#include "pes6/league_slot_count.h"
#include "pes6/league_fixture_selection.h"
extern void func_00AF3840(u8 club), func_00B2E150(u8 club, u8 day);
s32 func_00B20A30(void) {
    u8 *options = func_00229DF0();
    u8 *current;
    if (!options)
        return 1;
    if (func_0099B6E0(4, options[3]) == 1) {
        if (options[3] == 15 || options[3] == 36)
            func_00AF3840(D_003E7B0C->transferClub);
        if (options[3] != 43)
            func_00B2E150(D_003E7B0C->transferClub, options[3]);
        ++D_003E7B0C->transferClub;
        current = &D_003E7B0C->transferClub;
        if (*current == (u8)func_00225820())
            ++*current;
        current = &D_003E7B0C->transferClub;
        if (*current < LEAGUE_TRANSFER_CLUBS)
            return 0;
        *current = 0;
        return 1;
    }
    D_003E7B0C->transferClub = 0;
    return 1;
}
