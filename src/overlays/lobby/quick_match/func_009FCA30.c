/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

s32 func_009FCA30(void *destination, const char *input)
{
    LobbyRankingPage *page = destination;

    return func_009FD200(page, sizeof(*page) + 100 * sizeof(page->rows[0]), input,
                         page->rows, sizeof(page->rows[0]), &page->count,
                         func_009FCC00, func_009FCA60);
}
