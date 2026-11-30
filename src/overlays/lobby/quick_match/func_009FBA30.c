/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

LobbyReadResponse *D_00A036F0[7] = {
    func_009FCDA0, func_009FCA30, func_009FC6B0, func_009FC2B0,
    func_009FBF90, func_009FBC40, func_009FBA30
};

s32 func_009FBA30(void *destination, const char *input)
{
    LobbyListPage *page = destination;

    return func_009FD200(page, sizeof(*page) + 100 * sizeof(page->rows[0]), input,
                         page->rows, sizeof(page->rows[0]), &page->count,
                         func_009FBBE0, func_009FBA60);
}
