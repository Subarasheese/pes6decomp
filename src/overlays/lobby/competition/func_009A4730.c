/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_teams.h"
extern void func_0099A2F0(void *label), func_0099D280(void *icon);

void func_009A4730(CompetitionTeamRow *rows, s32 count)
{
    s32 i;
    if (!rows)
        return;
    for (i = 0; i < count; ++i) {
        CompetitionTeamRow *row = &rows[i];
        row->widget = 0;
        row->roundText = 0;
        row->resultText = 0;
        row->first.teamText = 0;
        if (row->first.badge) {
            func_0099A2F0(row->first.badge);
            row->first.badge = 0;
        }
        row->first.scoreText = 0;
        row->second.teamText = 0;
        if (row->second.badge) {
            func_0099A2F0(row->second.badge);
            row->second.badge = 0;
        }
        row->second.scoreText = 0;
        row->opponentText = 0;
        if (row->icon) {
            func_0099D280(row->icon);
            row->icon = 0;
        }
        row->emptyWidget = 0;
    }
}
