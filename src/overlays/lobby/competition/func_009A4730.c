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
        row->enabled = 0;
        row->value08 = 0;
        row->value0c = 0;
        row->value10 = 0;
        if (row->firstLabel) {
            func_0099A2F0(row->firstLabel);
            row->firstLabel = 0;
        }
        row->value18 = 0;
        row->value1c = 0;
        if (row->secondLabel) {
            func_0099A2F0(row->secondLabel);
            row->secondLabel = 0;
        }
        row->value24 = 0;
        row->value28 = 0;
        if (row->icon) {
            func_0099D280(row->icon);
            row->icon = 0;
        }
        row->value30 = 0;
    }
}
