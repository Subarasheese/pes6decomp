/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_competition_display.h"

typedef struct {
    s16 first, last;
} CompetitionAnchorPair;
extern void *func_001D5A10(s32 id), *func_002DFC30(s32 style);
extern void *func_0099AEE0(void *resource, s32 first, s32 mid, s32 last);
extern void func_0099B390(void *resource, s32 count, CompetitionAnchorPair *pairs,
                          CompetitionTeamCursorBounds *rows, s32 rowCount);
extern void func_001D7F10(void *widget);
extern f32 func_001D79A0(void *widget, s32 anchor);
extern void func_002DF0A0(void *cursor, CompetitionTeamCursorBounds *pos),
    func_002DF6E0(void *cursor, f32 opacity);
extern void func_002DB600(void *list, CompetitionTeamCursorBounds *pos);
extern void func_002DB5E0(void *list, f32 opacity);
extern void *func_002DC210(s32 first, s32 count, s32 visible, f32 start, f32 stride);
extern void func_002DC190(void *list, void (*update)(void *, CompetitionTeamScreen *),
                          CompetitionTeamScreen *screen);

static inline void initializeTeamCursor(CompetitionTeamScreen *screen,
                                        CompetitionTeamCursorBounds *position)
{
    void *widget;
    if (screen) {
        screen->cursor = func_002DFC30(6);
        widget = func_0099AF50(screen->resource, 0, 0);
        func_001D7A20(widget, &screen->cursorBounds, 0);
        func_001D7A20(widget, position, 1);
        position->x = screen->cursorBounds.x;
        position->y = screen->cursorBounds.y;
        func_002DF0A0(screen->cursor, position);
        func_002DF6E0(screen->cursor, func_001D79A0(widget, 0));
        func_002DF8E0(screen->cursor, 0);
        func_001D7F10(widget);
    }
}

void func_009A48C0(CompetitionTeamScreen *screen)
{
    CompetitionAnchorPair pairs[4] = {{8, 9}, {10, 11}, {12, 13}, {14, 15}};
    CompetitionTeamCursorBounds cursorPosition, listPosition;
    f32 start, opacity;
    void *widget;
    if (screen) {
        screen->resource = func_001D5A10(0x103a9);
        func_0099B390(screen->resource, 4, pairs, screen->rowBounds, 8);
        func_009A4CA0(screen->resource, screen->labels);
        func_009A4AB0(screen->resource, screen->rows, 8);
        initializeTeamCursor(screen, &cursorPosition);
        screen->panel = func_0099AEE0(screen->resource, 1, 2, 3);
        start = screen->rowBounds[1].y;
        screen->list = func_002DC210(0, func_00961150(), 6, start, start - screen->rowBounds[0].y);
        widget = func_0099AF50(screen->resource, 1, 0);
        func_001D7A20(widget, &listPosition, 4);
        opacity = func_001D79A0(widget, 4);
        func_002DB600(screen->list, &listPosition);
        func_002DB5E0(screen->list, opacity);
        func_002DC190(screen->list, func_009A47F0, screen);
        if (widget)
            func_001D7F10(widget);
    }
}
