/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

extern const s32 D_00C1B580[];
extern MenuCursor *func_002DEE90(s32 style, void *widget, s32 anchor);
extern void func_002DF960(void *cursor), func_002DF8E0(void *cursor, s32 enabled);

static inline void releaseEditCursor(MenuCursor **cursor)
{
    if (cursor) {
        func_002DF960(*cursor);
        *cursor = 0;
    }
}

s32 func_00B906F0(MenuCursor **cursor, s32 index, void *widget, u32 anchor)
{
    if (!cursor)
        return 0;
    releaseEditCursor(cursor);
    *cursor = func_002DEE90(D_00C1B580[index], widget, (u16)anchor);
    func_002DF8E0(*cursor, 1);
    return 1;
}
