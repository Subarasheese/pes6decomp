/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_message.h"

s32 func_003265F0(const TeamCompetition *round, s32 checkTeams) {
    s32 pairs[4][2] = {{115, 111}, {111, 115}, {112, 119}, {119, 112}};
    s32 i;
    if (round->matchup == 1) {
        if (checkTeams) {
            for (i = 0; i < 4; ++i) {
                if (pairs[i][0] == round->teamId[0] && pairs[i][1] == round->teamId[1])
                    return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
