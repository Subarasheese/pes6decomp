/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_list.h"

extern void func_001D7BE0(void *widget, LobbyMemberBounds *position),
    func_0081D6F0(void *widget, LobbyMemberBounds *movement),
    func_0099D6D0(void *badge, LobbyMemberBounds *movement), func_009E5170(s32 visible);

s32 func_009A7510(LobbyMemberList *screen, s32 mode)
{
    s32 finished = 0, i;
    LobbyMemberBounds position, step;
    if (!screen)
        return 1;
    if (!screen->animationFrames) {
        func_001D7BE0(screen->detail.widget, &position);
        screen->animationFrames = 20;
        switch (mode) {
        case 0:
            screen->animationDistance = screen->rowBounds[1].y - position.y;
            break;
        case 1:
            screen->animationDistance = screen->rowBounds[3].y - position.y;
            break;
        }
        if (screen->animationDistance == 0.0f) {
            screen->animationFrames = 0;
            return 1;
        }
        func_009E5170(0);
    }
    switch (mode) {
    case 0:
        step.x = 0;
        step.y = screen->animationDistance / 20.0f;
        break;
    case 1:
        step.x = 0;
        step.y = -1.0f * (screen->animationDistance / 20.0f);
        break;
    }
    func_0081D6F0(screen->detail.widget, &step);
    func_0081D6F0(screen->detail.commonWidget, &step);
    func_0081D6F0(screen->detail.statusWidget, &step);
    func_0081D6F0(screen->detail.nameWidget, &step);
    func_0081D6F0(screen->detail.markerWidget, &step);
    func_0081D6F0(screen->detail.badgesWidget, &step);
    func_0081D6F0(screen->detail.iconA, &step);
    func_0081D6F0(screen->detail.iconB, &step);
    for (i = 0; i < 2; i++)
        func_0099D6D0(screen->detail.badges[i], &step);
    if (--screen->animationFrames <= 0) {
        func_009E5170(1);
        finished = 1;
    }
    return finished;
}
