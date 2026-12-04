/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_convention_team_select.h"

extern void *func_002DFC30(s32 mode);
extern void func_002DF0A0(void *cursor, CompetitionTeamCursorBounds *bounds),
    func_002DF6E0(void *cursor, f32 scale), func_001D7F10(void *resource);

void func_009AC1A0(ConventionTeamSelect *screen)
{
    CompetitionTeamCursorBounds rows, anchor;
    f32 scale;
    void *widget;
    screen->listCursor = func_002DFC30(3);
    screen->swapCursor = func_002DFC30(3);
    widget = func_0099AF50(screen->resource, 0, 0);
    func_001D7A20(widget, &rows, 2);
    func_001D7A20(widget, &anchor, 1);
    screen->cursorBounds.x = rows.x;
    screen->cursorBounds.y = rows.y;
    screen->cursorBounds.width = anchor.width;
    screen->cursorBounds.height = anchor.height;
    func_002DF0A0(screen->listCursor, &screen->cursorBounds);
    func_002DF0A0(screen->swapCursor, &screen->cursorBounds);
    screen->cursorBounds.width = rows.width;
    screen->cursorBounds.height = rows.height;
    scale = func_001D79A0(widget, 2);
    func_002DF6E0(screen->listCursor, scale);
    func_002DF6E0(screen->swapCursor, scale);
    screen->confirmCursor = func_002DFC30(3);
    func_001D7A20(widget, &anchor, 0);
    func_002DF0A0(screen->confirmCursor, &anchor);
    func_002DF6E0(screen->confirmCursor, func_001D79A0(widget, 0));
    func_002DF8E0(screen->listCursor, 0);
    func_002DF8E0(screen->swapCursor, 0);
    func_002DF8E0(screen->confirmCursor, 0);
    if (widget)
        func_001D7F10(widget);
}
