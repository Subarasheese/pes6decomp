/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_competition_display.h"

extern s32 func_0081D7E0(void *widget, s64 visible);
extern void func_0081D770(void *widget, CompetitionTeamCursorBounds *position);
extern s32 func_00960BD0(s32 slot), func_009609A0(s32 slot), func_00960A30(s32 slot),
    func_0093D640(s32 slot), func_00960910(s32 slot), func_009607F0(s32 slot), func_00960880(s32 slot),
    func_009606D0(s32 slot);
extern u8 *func_00960640(s32 slot);

static inline void showCompetitionRow(CompetitionTeamRow *row, s32 visible)
{
    func_0081D7E0(row->widget, visible);
    func_00999C10(row->first.badge, visible);
    func_00999C10(row->second.badge, visible);
    func_0081D7E0(row->emptyWidget, visible);
    func_0099D2A0(row->icon, visible);
}

static inline void showCompetitionRows(CompetitionTeamRow *rows, s32 count, s32 visible)
{
    s32 i;
    if (rows) {
        for (i = 0; i < count; ++i)
            showCompetitionRow(&rows[i], visible);
    }
}

static inline void placeCompetitionRow(CompetitionTeamRow *row, CompetitionTeamCursorBounds *pos,
                                       CompetitionTeamCursorBounds *anchor)
{
    if (row) {
        func_0081D770(row->widget, pos);
        func_0081D770(row->emptyWidget, pos);
        func_001D7A20(row->widget, anchor, 7);
        func_0099D460(row->icon, anchor);
    }
}

void func_009A3EB0(CompetitionTeamScreen *screen, s32 count)
{
    CompetitionTeamCursorBounds anchor;
    s32 offset = func_002DB830(screen->list);
    s32 i, last;
    CompetitionTeamCursorBounds *position;
    CompetitionTeamRow *row;
    if (!screen)
        return;
    showCompetitionRows(screen->rows, 8, 1);
    if (screen->cursor)
        func_002DF8E0(screen->cursor, 1);
    if (count <= 0) {
        if (screen->cursor)
            func_002DF8E0(screen->cursor, 0);
    } else
        moveCompetitionTeamCursor(screen, screen->firstTeam);
    last = func_00831A70();
    for (i = 0; i < 8; i++) {
        s32 slot = i + offset - 1;
        if (slot < 0)
            slot = 0;
        row = &screen->rows[i];
        position = &screen->rowBounds[i];
        placeCompetitionRow(row, position, &anchor);
        if (last < i) {
            showCompetitionRows(row, 1, 0);
            func_0081D7E0(row->emptyWidget, 0);
        } else if ((s8)func_00960BD0(slot) == 1) {
            func_009A4240(row, func_009609A0(slot), func_00960A30(slot), func_0093D640((s8)slot),
                          (u8)func_00960910(slot), func_009607F0(slot), (u8)func_00960880(slot),
                          func_009606D0(slot), (const char *)func_00960640(slot));
            func_0081D7E0(row->emptyWidget, 0);
        } else {
            showCompetitionRows(row, 1, 0);
            func_0081D7E0(row->emptyWidget, 1);
        }
    }
}
