/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/lobby_allocation.h"

extern s32 func_0081D7E0(void *label, s64 enabled), func_0099C760(void), func_0099C730(s32 message);
extern s32 func_00961110(void), func_00960C70(void), func_00961050(void), func_00960F50(void),
    func_00960FD0(void), func_00960D80(void), func_009610D0(void);
extern void func_009A3EB0(CompetitionTeamScreen *screen, s32 count),
    func_009A48C0(CompetitionTeamScreen *screen);
extern void func_009A4580(void **labels, s32 ranking, s32 points, s32 wins, s32 draws, s32 losses,
                          s32 goalDifference, s32 value04);

static inline CompetitionTeamScreen *allocateCompetitionTeamScreen(u32 player, s32 member, s32 *team,
                                                                   s32 *selected)
{
    CompetitionTeamScreen *screen = func_0099C7E0(sizeof(CompetitionTeamScreen));
    if (screen == 0)
        return 0;
    screen->action = 0;
    screen->player = player;
    screen->member = member;
    if (team)
        screen->firstTeam = *team;
    else
        screen->firstTeam = 0;
    if (selected)
        screen->selected = *selected;
    else
        screen->selected = 0;
    return screen;
}

static inline void drawCompetitionTeamLabels(CompetitionTeamScreen *screen)
{
    s32 ranking, points, wins, draws, losses, goalDifference, value04;
    if (!screen)
        return;
    if (screen->labels)
        func_0081D7E0(screen->labels[0], 1);
    ranking = func_00961110();
    points = func_00960C70();
    wins = func_00961050();
    draws = func_00960F50();
    losses = func_00960FD0();
    goalDifference = func_00960D80();
    value04 = func_009610D0();
    func_009A4580(screen->labels, ranking, points, wins, draws, losses, goalDifference, value04);
}

s32 func_009A3C90(u32 player, s32 member, s32 *team, s32 *selected)
{
    s32 count;
    CompetitionTeamScreen *screen = allocateCompetitionTeamScreen(player, member, team, selected);
    D_003EAD04 = screen;
    if (screen) {
        func_0099C760();
        func_0099C730(0x01fd000e);
    }
    {
        CompetitionButtonHint hints[3] = COMPETITION_TEAM_BUTTON_HINTS;
        showCompetitionTeamHints(screen, hints);
    }
    func_009A48C0(screen);
    count = competitionTeamCount();
    if (count > 0)
        func_009A3BB0(screen, 0, (u16)count, 1);
    func_009A3EB0(screen, count);
    drawCompetitionTeamLabels(screen);
    if (count <= 0)
        screen->action = 4;
    return 0;
}
