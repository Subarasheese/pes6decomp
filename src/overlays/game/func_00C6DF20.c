/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"
#include "pes6/match_squad_value_columns.h"

extern u8 func_00BF9E40(void), func_00BF9E50(void);
extern MatchSquadByte D_00592A56[][32];

void func_00C6DF20(void)
{
    s32 side, player;
    if (!D_003EA810)
        return;
    side = func_00BF9E50();
    D_00CCBBC0[0].side = side;
    player = func_00BF9E40();
    D_00CCBBC0[0].cards[0] = 0;
    D_00CCBBC0[0].cards[1] = 0;
    if (D_00592A55[side][player].value == 1) {
        D_00CCBBC0[0].cards[0] = 1;
    } else if (D_00592A55[side][player].value == 2) {
        D_00CCBBC0[0].cards[0] = 1;
        D_00CCBBC0[0].cards[1] = 1;
    }
    if (D_00592A56[side][player].value == 1) {
        if (D_00CCBBC0[0].cards[0] == 0)
            D_00CCBBC0[0].cards[0] = 2;
        else if (D_00CCBBC0[0].cards[0] == 1)
            D_00CCBBC0[0].cards[1] = 2;
    }
    if (!D_00CCBBC0[0].requested)
        D_00CCBBC0[0].player = player;
}
