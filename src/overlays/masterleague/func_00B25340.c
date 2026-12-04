/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
#include "pes6/master_transfer_values.h"
s32 func_00B25340(u16 player) {
    MasterScoutSearch *search;
    u16 high, low, value;
    const Pes6EditPlayerParams *params;
    search = masterScoutSearch();
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    switch (func_00B275D0(7)) {
    case 4:
    case 5:
        if (search->salary.enabled) {
            low = search->salary.minimum;
            high = search->salary.maximum;
            value = func_00B05280(player);
            if (search->salary.expanded) {
                high += 10;
                if ((s32)(low & 65535U) > 10)
                    low -= 10;
                else
                    low = 0;
            }
            if ((s32)(high & 65535U) < (s32)(value & 65535U) ||
                (s32)(value & 65535U) < (s32)(low & 65535U))
                return 0;
        }
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
