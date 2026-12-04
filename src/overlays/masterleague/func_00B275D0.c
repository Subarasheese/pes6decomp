/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
s32 func_00B275D0(s32 field) {
    MasterScoutSearch *search = masterScoutSearch();
    s32 i;
    switch (field) {
    case 0:
        return search->name[0] == 0 ? 2 : search->nameMode;
    case 1:
        for (i = 0; i < MASTER_SEARCH_ROLES; ++i)
            if (search->roles[i])
                return search->roleMode;
        return 2;
    case 2:
        if (search->height.enabled)
            return search->height.expanded ? 4 : 5;
        return 2;
    case 3:
        if (search->age.enabled)
            return search->age.expanded ? 4 : 5;
        return 2;
    case 4:
        if (search->foot.enabled)
            return search->foot.expanded ? 4 : 5;
        return 2;
    case 5:
        for (i = 0; i < MASTER_SEARCH_ABILITIES; ++i)
            if (search->abilities[i].enabled)
                return 3;
        return 2;
    case 6:
        return search->specialAbilities ? search->specialMode : 2;
    case 7:
        if (search->salary.enabled)
            return search->salary.expanded ? 4 : 5;
        return 2;
    case 8:
        if (search->contract.enabled)
            return search->contract.expanded ? 4 : 5;
        return 2;
    case 9:
        if (search->nationality == 0xffff)
            return 2;
        return search->nationalityMode ? 3 : 2;
    }
    return 2;
}
