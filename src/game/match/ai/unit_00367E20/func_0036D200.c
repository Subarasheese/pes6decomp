/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

extern s32 func_008E0650(void *selector);
extern void func_008C9B00(void *list, s32 resource);
extern void func_008C9CB0(void *list, s32 enabled), func_008CB5D0(void *list, s32 enabled);
extern void func_008D1EF0(void *detail, s32 enabled), func_008EAD60(void *indicator, s32 enabled);
extern void func_008CBFF0(void *list), func_008CC320(void *list);

void func_0036D200(FormationMenuTeam *team) {
    switch (func_008E0650(&team->selector)) {
    case 0:
        func_008C9CB0(team->playerList, 1);
        func_008CB5D0(team->playerList, 1);
        func_008C9B00(team->playerList, 0x42001C);
        func_008D1EF0(team->playerDetail, 1);
        func_008EAD60(team->indicator, 0);
        func_008CBFF0(team->playerList);
        return;
    case 2:
        func_008C9CB0(team->playerList, 0);
        func_008CB5D0(team->playerList, 0);
        func_008C9B00(team->playerList, -1);
        func_008EAD60(team->indicator, 0);
        func_008CC320(team->playerList);
        return;
    case 1:
        func_008C9CB0(team->playerList, 0);
        func_008CB5D0(team->playerList, 0);
        func_008C9B00(team->playerList, -1);
        func_008EAD60(team->indicator, 1);
        func_008CC320(team->playerList);
        return;
    default:
        break;
    }
}
