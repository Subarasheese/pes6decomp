/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern char *func_0095DE00(void);
extern void func_0095D290(s32 *first, s32 *second);
extern s32 func_0095D520(void), func_0095D580(void), func_0095D670(void), func_0095D6D0(void),
    func_0095D730(void), func_0095D7E0(void), func_0095D840(void), func_0095D890(void),
    func_0095D8E0(void), func_0095D930(void), func_0095D980(void), func_0095D9E0(void),
    func_0095DA40(void), func_0095DAA0(void), func_0095DB50(void);
extern s8 func_0095DBF0(void), func_0095D790(void);
extern void func_009A0590(s32 first, s32 second, s32 third, s32 fourth, s32 fifth, s32 sixth,
                          s32 displayMode, s32 status, s32 playerState, s32 teamState);

void func_009A76F0(LobbyMemberList *screen, s32 id, LobbyMemberBounds *position)
{
    s32 first, second;
    s32 playerState, teamState;
    if (screen) {
        showMemberDetail(&screen->detail, 1);
        func_009A8D00(&screen->detail, position);
        func_0095D290(&first, &second);
        func_009A8810(&screen->detail, func_009602B0(), id, func_0095DE00(), -1, -1, func_0095DAA0(),
                      func_0095DA40(), func_0095D9E0(), func_0095D980(), func_009605A0(id),
                      func_0095DBF0(), func_0095D930(), func_0095D8E0(), 1, first, second,
                      (s8)func_0095D670(), func_0095D580(), (s8)func_0095D520(), -1);
        func_0081D7E0(screen->detail.markerWidget, 0);
        if (func_0095D520() == 0) {
            playerState = func_0093D710();
            teamState = func_0093D6E0();
        } else {
            playerState = -1;
            teamState = 0;
        }
        func_009A0590(func_0095D890(), func_0095D840(), (s8)func_0095D7E0(), func_0095D790(),
                      (s8)func_0095D730(), (s8)func_0095D6D0(), func_0095DB50(), func_0093D740(),
                      playerState, teamState);
    }
}
