/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_list.h"

void func_009A91A0(LobbyMemberList *screen, s32 enabled)
{
    CompetitionButtonHint browse[3] = COMPETITION_TEAM_BUTTON_HINTS;
    CompetitionButtonHint detail[2] = {{5, 0x01FD0032}, {13, 0x006C0030}};
    if (screen) {
        if (enabled == 1) {
            switch (screen->stage) {
            case MEMBER_DETAILS:
            case 11:
                func_00D0C7B0(detail, 2);
                break;
            case MEMBER_MESSAGE:
                switch (screen->returnStage) {
                case MEMBER_DETAILS:
                case 11:
                    func_00D0C7B0(detail, 2);
                    break;
                default:
                    func_00D0C7B0(browse, 3);
                    break;
                }
                break;
            default:
                func_00D0C7B0(browse, 3);
                break;
            }
        } else
            func_00D0C540();
    }
}
