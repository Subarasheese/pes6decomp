/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"
#include "pes6/lobby_allocation.h"

extern s32 Pes6Random_Below(u16 limit);

LobbyMemberList *func_009A9990(s32 mode, const s32 *selectedId)
{
    void *allocation = func_0099C7E0(sizeof(LobbyMemberList));
    LobbyMemberList *screen = allocation;
    if (!allocation)
        return 0;
    screen->stage = 0;
    screen->mode = mode;
    screen->selectedId = *selectedId;
    screen->selectedIndex = 0;
    screen->firstVisible = 0;
    screen->choices[0] = -1;
    screen->choices[1] = -1;
    screen->refreshTick = Pes6Random_Below(59);
    return screen;
}
