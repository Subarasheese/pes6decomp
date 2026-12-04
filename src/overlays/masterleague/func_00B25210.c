/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
extern u8 *func_0093B550(u16 player);
typedef struct {
    u8 reserved;
    u8 : 2, years : 6;
} SearchPlayerContract;
s32 func_00B25210(u16 player) {
    MasterScoutSearch *search;
    u8 high, low, value;
    const Pes6EditPlayerParams *params;
    const SearchPlayerContract *contract;
    search = masterScoutSearch();
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    switch (func_00B275D0(8)) {
    case 4:
    case 5:
        if (search->contract.enabled) {
            low = search->contract.minimum;
            high = search->contract.maximum;
            contract = (const SearchPlayerContract *)func_0093B550(player);
            if (contract == 0)
                return 0;
            value = contract->years;
            if (search->contract.expanded) {
                high += 1;
                if ((s32)(low & 255U) > 1)
                    low -= 1;
                else
                    low = 0;
            }
            if ((s32)(high & 255U) < (s32)(value & 255U) || (s32)(value & 255U) < (s32)(low & 255U))
                return 0;
        }
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
