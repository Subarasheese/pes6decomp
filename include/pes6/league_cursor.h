#ifndef PES6_LEAGUE_CURSOR_H
#define PES6_LEAGUE_CURSOR_H

#include "pes6/menu_cursor.h"
#include "pes6/league_row_position.h"

typedef struct {
    f32 x, y;
} LeagueCursorStep;
typedef struct {
    MenuCursor *widget;
    s16 count, mode;
    WindowBounds origins[7];
    f32 depth[7];
    LeagueCursorStep pitches[7];
    f32 x, y;
} LeagueCursor;

typedef char check_league_cursor_size[sizeof(LeagueCursor) == 0xd4 ? 1 : -1];
extern void func_002DF640(MenuCursor *cursor, f32 x, f32 y),
    func_002DF6E0(MenuCursor *cursor, f32 depth);
extern void func_00972040(LeagueCursor *cursor, s32 column, s32 row);
extern void func_009720E0(LeagueCursor *cursor, s16 mode);
extern void func_00972190(const LeagueCursor *cursor, LeagueCursorStep *origin);
extern void func_009721D0(const LeagueCursor *cursor, LeagueCursorStep *position);
extern void func_009721F0(LeagueCursor *cursor, const LeagueRowPosition *offset);
extern void func_00972240(LeagueCursor *cursor, const LeagueRowPosition *position);
extern LeagueCursor *func_009722D0(void *root, u16 sizeAnchor, u16 gridAnchor, s32 count,
                                   const LeagueCursorStep *offset, s32 style);

#endif
