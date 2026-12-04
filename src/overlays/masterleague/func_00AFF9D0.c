/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/league_transfer_roster.h"
extern u8 func_0093B480(u16 player), func_002249A0(u8 team, u8 slot);

static inline void writeAward(MasterCompetitionRecords *save, s32 row, s32 place, u16 player) {
    u8 team = func_00938F10(player);
    save->awards[row][place].player = player;
    save->awards[row][place].team = team;
    save->awards[row][place].shirt = func_002249A0(team, func_0093B480(player));
}
void func_00AFF9D0(u8 category) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    switch (category) {
    case 0:
    case 2: {
        u16 player;
        if (category == 0)
            player = func_00AFFF70(28);
        else
            player = func_00AFFF70(32);
        writeAward(save, 0, 0, player);
    }
        {
            u16 player;
            if (category == 0)
                player = func_00B60B70(2, func_00225820());
            else
                player = func_00B60B70(0, func_00225820());
            writeAward(save, 0, 1, player);
        }
        {
            u16 player;
            if (category == 0)
                player = func_00B60B60(2, func_00225820());
            else
                player = func_00B60B60(0, func_00225820());
            writeAward(save, 0, 2, player);
        }
        break;
    case 8:
    case 9: {
        u16 player;
        if (category == 8)
            player = func_00AFFF70(38);
        else
            player = func_00AFFF70(39);
        writeAward(save, 1, 0, player);
    }
        {
            u16 player;
            if (category == 8)
                player = func_00B60B70(5, func_00225820());
            else
                player = func_00B60B70(4, func_00225820());
            writeAward(save, 1, 1, player);
        }
        {
            u16 player;
            if (category == 8)
                player = func_00B60B60(5, func_00225820());
            else
                player = func_00B60B60(4, func_00225820());
            writeAward(save, 1, 2, player);
        }
        break;
    case 1:
    case 3: {
        u16 player;
        if (category == 1)
            player = func_00AFFF70(29);
        else
            player = func_00AFFF70(33);
        writeAward(save, 2, 0, player);
    }
        {
            u16 player;
            if (category == 1)
                player = func_00B60B70(3, func_00225820());
            else
                player = func_00B60B70(1, func_00225820());
            writeAward(save, 2, 1, player);
        }
        {
            u16 player;
            if (category == 1)
                player = func_00B60B60(3, func_00225820());
            else
                player = func_00B60B60(1, func_00225820());
            writeAward(save, 2, 2, player);
        }
        break;
    }
}
