/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_ranking_pages.h"

s32 func_009F5780(s32 player) {
    LobbySummaryPage *page = lobby_summary_page();
    s32 index;
    s32 count = page == 0 ? -1 : (s32)page->count;
    for (index = count - 1; index >= 0; --index) {
        LobbySummaryRow *row = lobby_summary_row(index);
        s32 id = row == 0 ? 0 : row->id;
        if (player == id)
            break;
    }
    return index;
}
