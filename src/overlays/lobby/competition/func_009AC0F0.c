/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

extern void func_001D4E00(void *resource), func_001D7F10(void *panel), func_002DF960(void *cursor),
    func_002E33D0(void *emblem), func_008CA7A0(void *indicator);
extern s32 func_002ED130(CardSelectionGrid *list);

void func_009AC0F0(ConventionTeamSelect *screen)
{
    s32 i;
    func_002ED130(screen->list);
    func_008CA7A0(screen->listIndicator);
    func_001D7F10(screen->selectionPanel);
    func_001D7F10(screen->listPanel);
    func_002E33D0(screen->teamEmblem);
    for (i = 0; i < CONVENTION_TEAM_SLOTS; i++)
        func_002E33D0(screen->emblems[i]);
    func_002DF960(screen->listCursor);
    func_002DF960(screen->swapCursor);
    func_002DF960(screen->confirmCursor);
    if (screen->resource) {
        func_001D4E00(screen->resource);
        screen->resource = 0;
    }
}
