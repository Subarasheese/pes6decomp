/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
s32 func_00B26700(u16 player) {
    MasterScoutSearch *search;
    u8 high, low, value;
    const Pes6EditPlayerParams *params;
    search = masterScoutSearch();
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    switch (func_00B275D0(2)) {
    case 4:
    case 5:
        if (search->height.enabled) {
            high = search->height.maximum;
            low = search->height.minimum;
            if (search->height.expanded) {
                high += 5;
                if ((s32)(low & 255U) > 5)
                    low -= 5;
                else
                    low = 0;
            }
            value = params->height;
            if ((s32)(high & 255U) < (s32)(value & 255U) || (s32)(value & 255U) < (s32)(low & 255U))
                return 0;
        }
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
