/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/master_transfer_values.h"
s32 func_00B265F0(u16 player) {
    MasterScoutSearch *search;
    u8 high, low, value;
    search = masterScoutSearch();
    if (search == 0)
        return 0;
    switch (func_00B275D0(3)) {
    case 4:
    case 5:
        if (search->age.enabled) {
            high = search->age.maximum;
            low = search->age.minimum;
            if (search->age.expanded) {
                high += 5;
                if ((s32)(low & 255U) > 5)
                    low -= 5;
                else
                    low = 0;
            }
            value = (func_00B02A20(player) & 255U) - 15;
            if ((s32)(high & 255U) < (s32)(value & 255U) || (s32)(value & 255U) < (s32)(low & 255U))
                return 0;
        }
        return 1;
    case 2:
        return 1;
    }
    return 0;
}
