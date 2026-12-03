/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_date.h"

s32 func_009F8120(void) {
    LobbyDate date;
    LobbyResultPage *page = lobby_result_page();

    if (!page)
        return -1;
    if (!func_00985AE0(&date, (const char *)&page->header[4]))
        return -1;
    return date.field[3];
}
