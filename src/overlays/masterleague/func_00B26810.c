/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
s32 func_00B26810(u16 player) {
    MasterScoutSearch *search = masterScoutSearch();
    const Pes6EditPlayerParams *params;
    s32 sideMatches;
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    sideMatches = 0;
    switch (func_00B275D0(1)) {
    case 0:
    case 1:
        if (search->roles[0]) {
            switch (search->flank) {
            case 0:
                if (params->preferredFoot) {
                    if (params->favoredSide == 1)
                        sideMatches = 1;
                } else if (params->favoredSide == 0)
                    sideMatches = 1;
                break;
            case 1:
                if (params->preferredFoot) {
                    if (params->favoredSide == 0)
                        sideMatches = 1;
                } else if (params->favoredSide == 1)
                    sideMatches = 1;
                break;
            case 2:
                if (params->favoredSide == 2)
                    sideMatches = 1;
                break;
            }
            if (!sideMatches)
                return 0;
        }
        if (search->roles[1] && params->cf)
            return 1;
        if (search->roles[2] && params->ss)
            return 1;
        if (search->roles[3] && params->wg)
            return 1;
        if (search->roles[4] && params->am)
            return 1;
        if (search->roles[5] && params->sm)
            return 1;
        if (search->roles[6] && params->cm)
            return 1;
        if (search->roles[7] && params->wb)
            return 1;
        if (search->roles[8] && params->dm)
            return 1;
        if (search->roles[9] && params->sb)
            return 1;
        if (search->roles[10] && params->cbt)
            return 1;
        if (search->roles[11] && params->cwp)
            return 1;
        if (search->roles[12] && params->gk)
            return 1;
        if (sideMatches && !(search->roles[1] & 255U) && !(search->roles[2] & 255U) &&
            !(search->roles[3] & 255U) && !(search->roles[4] & 255U) &&
            !(search->roles[5] & 255U) && !(search->roles[6] & 255U) &&
            !(search->roles[7] & 255U) && !(search->roles[8] & 255U) &&
            !(search->roles[9] & 255U) && !(search->roles[10] & 255U) &&
            !(search->roles[11] & 255U) && !(search->roles[12] & 255U))
            return 1;
        return 0;
    case 2:
        return 1;
    }
    return 0;
}
