/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_teams.h"
#include "pes6/lobby_allocation.h"
extern u8 D_003EAD08, D_003EAD0C;
extern s32 func_008214E0(void), func_00821570(void);
extern s32 func_009A3C90(u32 player, s32 member, s32 *team, s32 *selected);
extern u8 func_009A3650(CompetitionTeamScreen *screen);
extern void func_00D0C540(void);
extern void func_002DF960(void *cursor), func_002DC1D0(void *list);
extern s32 func_0099AE80(void *panel);
extern s32 func_002DB830(void *list);
extern void func_001D4E00(void *resource);

u32 func_009A3440(u32 player, s32 member, s32 *team, s32 *selected)
{
    u32 result = 0;
    CompetitionTeamScreen *screen;
    s32 offset;
    u8 action;
    switch (D_003EAD08) {
    case 0:
        D_003EAD08 = 1;
        break;
    case 1:
        D_003EAD08 = 2;
        break;
    case 2:
        D_003EAD08 = 3;
        break;
    case 3:
        func_009A3C90(player, member, team, selected);
        D_003EAD0C = 0;
        D_003EAD08 = 4;
        break;
    case 4:
        if (func_00821570())
            D_003EAD08 = 5;
        break;
    case 5:
        action = func_009A3650(D_003EAD04);
        D_003EAD0C = action;
        if (action)
            D_003EAD08 = 6;
        break;
    case 6:
        if (func_008214E0()) {
            if (D_003EAD04)
                func_00D0C540();
            D_003EAD08 = 7;
        }
        break;
    case 7:
        screen = D_003EAD04;
        offset = func_002DB830(screen->list);
        if (screen) {
            if (team)
                *team = screen->firstTeam + offset;
            if (selected)
                *selected = screen->selected;
            if (screen->labels) {
                s32 i;
                for (i = 0; i < 8; ++i)
                    screen->labels[i] = 0;
            }
            func_009A4730(screen->rows, 8);
            if (screen) {
                func_002DF960(screen->cursor);
                screen->cursor = 0;
            }
            func_0099AE80(screen->panel);
            func_002DC1D0(screen->list);
            if (screen->resource) {
                func_001D4E00(screen->resource);
                screen->resource = 0;
            }
            if (screen)
                func_0099C7C0(screen);
            D_003EAD04 = 0;
        }
        D_003EAD08 = 8;
        break;
    case 8:
        D_003EAD08 = 9;
        break;
    case 9:
        result = D_003EAD0C;
        D_003EAD04 = 0;
        D_003EAD08 = 0;
        break;
    default:
        D_003EAD08 = 6;
        break;
    }
    return result;
}
