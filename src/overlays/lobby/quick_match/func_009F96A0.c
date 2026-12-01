/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_ranking_pages.h"

s32 func_009F96A0(s32 player)
{
    LobbyRatingPage *page = lobby_rating_page();
    s32 index;
    s32 count = page == 0 ? -1 : (s32)page->count;

    for (index = count - 1; index >= 0; --index) {
        LobbyRatingRow *row = lobby_rating_row(index);
        s32 id = row == 0 ? 0 : row->id;
        if (player == id)
            break;
    }
    return index;
}
