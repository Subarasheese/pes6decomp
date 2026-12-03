/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

s32 func_009FC2B0(void *destination, const char *input)
{
    LobbyResultPage *page = destination;

    return func_009FD200(page, sizeof(*page) + 100 * sizeof(page->rows[0]), input,
                         page->rows, sizeof(page->rows[0]), &page->count,
                         func_009FC4F0, func_009FC2E0);
}
