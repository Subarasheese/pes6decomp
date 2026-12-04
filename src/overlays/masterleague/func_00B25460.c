/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_scout_search.h"
#include "pes6/player_params_access.h"
s32 D_00B7FC70[23] = {0,  1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11,
                      12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22};
s32 func_00B25460(u16 player) {
    MasterScoutSearch *search = masterScoutSearch();
    const Pes6EditPlayerParams *params;
    u32 selected;
    u32 i;
    if (search == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    selected = search->specialAbilities;
    switch (func_00B275D0(6)) {
    case 0:
    case 1:
        for (i = 0; i < 23; ++i) {
            if (selected & (1 << D_00B7FC70[i])) {
                switch (i) {
                case 0:
                    if (params->specialDribbling)
                        return 1;
                    break;
                case 1:
                    if (params->tacticalDribble)
                        return 1;
                    break;
                case 8:
                    if (params->postPlayer)
                        return 1;
                    break;
                case 2:
                    if (params->positioning)
                        return 1;
                    break;
                case 3:
                    if (params->reaction)
                        return 1;
                    break;
                case 9:
                    if (params->linePosition)
                        return 1;
                    break;
                case 6:
                    if (params->scoring)
                        return 1;
                    break;
                case 4:
                    if (params->playmaking)
                        return 1;
                    break;
                case 5:
                    if (params->passing)
                        return 1;
                    break;
                case 13:
                    if (params->penalties)
                        return 1;
                    break;
                case 7:
                    if (params->oneOnOneScoring)
                        return 1;
                    break;
                case 22:
                    if (params->longThrow)
                        return 1;
                    break;
                case 14:
                    if (params->oneTouchPass)
                        return 1;
                    break;
                case 11:
                    if (params->side)
                        return 1;
                    break;
                case 12:
                    if (params->centre)
                        return 1;
                    break;
                case 15:
                    if (params->outside)
                        return 1;
                    break;
                case 16:
                    if (params->marking)
                        return 1;
                    break;
                case 19:
                    if (params->defensiveLineControl)
                        return 1;
                    break;
                case 17:
                    if (params->sliding)
                        return 1;
                    break;
                case 20:
                    if (params->penaltyStopper)
                        return 1;
                    break;
                case 21:
                    if (params->oneOnOneStopper)
                        return 1;
                    break;
                case 10:
                    if (params->middleShooting)
                        return 1;
                    break;
                case 18:
                    if (params->covering)
                        return 1;
                    break;
                default:
                    return 0;
                }
            }
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
