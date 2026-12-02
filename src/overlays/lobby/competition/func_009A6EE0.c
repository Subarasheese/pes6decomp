/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern s32 func_001C02F0(s32 value);
extern s32 func_002DBC20(void *list, s32 index, s32 speed);

static inline void moveMemberSelection(LobbyMemberList *screen, s32 direction, s32 last)
{
    screen->selectedIndex += direction;
    if (screen->selectedIndex < 0)
        screen->selectedIndex = 0;
    if (screen->selectedIndex > last)
        screen->selectedIndex = last;
}

s32 func_009A6EE0(LobbyMemberList *screen, s32 direction, s32 speed, u16 count, s32 moveCursor)
{
    s32 stage = 0, limit = count - 3, row, next, last, scrollBy = 0;
    if (limit < 0)
        limit = 0;
    next = screen->selectedIndex + direction;
    func_002DBC20(screen->list, next, speed);
    if (next < 0 || next > count - 1)
        return 0;
    last = count - 1;
    row = (u8)(s8)(screen->selectedIndex - screen->firstVisible + 1);
    row += direction;
    if (!moveCursor || row <= 0 || row >= 4) {
        screen->firstVisible += direction;
        if (screen->firstVisible < 0)
            screen->firstVisible = 0;
        if (screen->firstVisible > limit)
            screen->firstVisible = limit;
        if (direction < 0)
            scrollBy = func_001C02F0(direction);
        else if (direction > 0)
            scrollBy = -func_001C02F0(direction);
        if (!moveCursor || scrollBy) {
            moveMemberSelection(screen, direction, last);
            if (moveCursor == 1) {
                screen->scrollRemaining = screen->rowHeight;
                screen->scrollStep = -(screen->scrollRemaining / speed);
                if (!screen->scrollStep)
                    screen->scrollStep = -1;
                screen->scrollDirection = scrollBy;
                screen->redraw = 0;
                SD_call(0x8400F802);
                stage = 0;
            }
        }
    } else {
        moveMemberSelection(screen, direction, last);
        if (moveCursor == 1)
            stage = 4;
    }
    return stage;
}
