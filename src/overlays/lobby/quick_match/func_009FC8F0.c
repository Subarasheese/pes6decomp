/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

extern const LobbyHeaderField D_00A03780[];

const char *func_009FC8F0(const char *input, void *destination, s32 *status, u32 *count)
{
    LobbySummaryPage *page = destination;
    const char *next = func_009FD320(input, page, 0x1c6c, status, D_00A03780, 3);

    *count = page->field00;
    return next;
}
