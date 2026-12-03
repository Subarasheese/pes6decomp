/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_date.h"

s32 func_009F9AA0(void) {
    LobbyDate date;
    LobbyRatingPage *page = lobby_rating_page();

    if (!page)
        return -1;
    if (!func_00985AE0(&date, (const char *)&page->header08[4]))
        return -1;
    return date.field[3];
}
