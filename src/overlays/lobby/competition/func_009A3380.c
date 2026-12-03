/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_selection.h"
#include "pes6/lobby_allocation.h"

LobbyMemberSelection *func_009A3380(s32 mode, s8 flag, const s32 *id, const s32 *index,
                                    const s32 *first, const s32 *option) {
    LobbyMemberSelection *screen = func_0099C7E0(sizeof(*screen));
    if (!screen)
        return 0;
    screen->stage = 0;
    screen->flag = flag;
    screen->mode = mode;
    screen->selectedId = *id;
    screen->option = *option;
    if (index)
        screen->selectedIndex = *index;
    else
        screen->selectedIndex = 0;
    if (first)
        screen->firstVisible = *first;
    else
        screen->firstVisible = 0;
    return screen;
}
