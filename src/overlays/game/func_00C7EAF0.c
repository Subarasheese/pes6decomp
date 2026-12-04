/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

void func_00C7EAF0(ColoredQuad *text, s32 index, s32 x, s32 y)
{
    s32 selected = D_003EA864;
    s32 slot = D_00CCBFE0[selected].secondSlot;
    s32 team = D_00CCBFE0[selected].secondTeam;
    func_002FA170(text, func_0020D080(team, slot), (void *)func_002F9370(D_00CCBFE0[selected].layout),
                  x, y, 1);
}
