/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
#include "pes6/league_transfer_save.h"
extern u8 func_00B01400(u8 team);
static u16 specialOpponentPrizes[16][6] = {
    {4000, 4000, 2000, 2000, 1500, 1500}, {3000, 3000, 1500, 1500, 1000, 1000},
    {1500, 1500, 1000, 1000, 800, 800},   {3000, 3000, 1500, 1500, 1000, 1000},
    {1500, 1500, 1000, 1000, 800, 800},   {2000, 2000, 1200, 1200, 800, 800},
    {2000, 2000, 1200, 1200, 800, 800},   {2000, 2000, 1200, 1200, 800, 800},
    {2000, 2000, 1200, 1200, 800, 800},   {1000, 1000, 1000, 1000, 800, 800},
    {1000, 1000, 1000, 1000, 800, 800},   {3000, 3000, 1500, 1500, 1000, 1000},
    {3000, 3000, 1500, 1500, 1000, 1000}, {3500, 3500, 2000, 2000, 1500, 1500},
    {3000, 3000, 1500, 1500, 1000, 1000}, {3000, 3000, 1500, 1500, 1000, 1000}};
u16 func_00AEB030(u8 opponent) {
    SavedTeam *club = func_002260F0(opponent);
    LeagueSavedSettings *options = Pes6SaveData_GetHeaderBlock();
    u8 group, homeRank, otherRank;
    u32 gap;
    u16 reward;
    if (!club)
        return 0;
    if (!options)
        return 0;
    group = options->prizeLevel;
    if (opponent >= 72)
        reward = specialOpponentPrizes[(u8)(club->teamId - 254)][group & 255U];
    else {
        homeRank = func_00B01400(func_00225820());
        otherRank = func_00B01400(opponent);
        if ((s32)(homeRank & 255U) <= (s32)(u8)otherRank)
            reward = 500;
        else {
            gap = (u8)(homeRank - otherRank);
            switch (group & 255U) {
            case 0:
            case 1: {
                s32 distance = (s32)(gap & 255U);
                if (distance == 71)
                    reward = 4000;
                else if (distance < 71 && distance > 60)
                    reward = (distance - 60) * 115 + 2850;
                else if (distance < 61 && distance > 50)
                    reward = (distance - 50) * 85 + 2000;
                else if (distance < 51 && distance > 40)
                    reward = (distance - 40) * 60 + 1400;
                else if (distance < 41 && distance > 30)
                    reward = (distance - 30) * 40 + 1000;
                else if (distance < 31 && distance > 20)
                    reward = (distance - 20) * 25 + 750;
                else if (distance < 21 && distance > 10)
                    reward = (distance - 10) * 15 + 600;
                else
                    reward = distance * 10 + 500;
            } break;
            case 2:
            case 3: {
                s32 distance = (s32)(gap & 255U);
                if (distance == 71)
                    reward = 2000;
                else if (distance < 71 && distance > 60)
                    reward = (distance - 60) * 50 + 1500;
                else if (distance < 61 && distance > 50)
                    reward = (distance - 50) * 30 + 1200;
                else if (distance < 51 && distance > 40)
                    reward = (distance - 40) * 20 + 1000;
                else if (distance < 41 && distance > 30)
                    reward = (distance - 30) * 15 + 850;
                else if (distance < 31 && distance > 20)
                    reward = (distance - 20) * 15 + 700;
                else if (distance < 21 && distance > 10)
                    reward = (distance - 10) * 10 + 600;
                else
                    reward = distance * 10 + 500;
            } break;
            case 4:
            case 5: {
                s32 distance = (s32)(gap & 255U);
                if (distance == 71)
                    reward = 1000;
                else if (distance < 71 && distance > 60)
                    reward = (distance - 60) * 15 + 850;
                else if (distance < 61 && distance > 50)
                    reward = (distance - 50) * 10 + 750;
                else if (distance < 51 && distance > 40)
                    reward = (distance - 40) * 5 + 700;
                else if (distance < 41 && distance > 30)
                    reward = (distance - 30) * 5 + 650;
                else if (distance < 31 && distance > 20)
                    reward = (distance - 20) * 5 + 600;
                else if (distance < 21 && distance > 10)
                    reward = (distance - 10) * 5 + 550;
                else
                    reward = distance * 5 + 500;
            } break;
            }
        }
    }
    return reward;
}
