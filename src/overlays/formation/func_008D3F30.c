/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"

s32 func_008D3F30(FormationLegendCursor *move, s32 cursor, s32 minimum, u8 total, u8 visible) {
    s16 row = move->cursor;
    move->pageStep = 0;
    switch (func_008D9300(cursor)) {
    case 0x100000:
        move->pageStep = 1;
        /* fall through */
    case 1:
        if (row > (u8)minimum)
            row--;
        else
            return 0;
        break;
    case 0x200000:
        move->pageStep = 1;
        /* fall through */
    case 2:
        if (row < total - visible)
            row++;
        else
            return 0;
        break;
    default:
        return 0;
    }
    move->cursor = row;
    return 3;
}
