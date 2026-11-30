/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

extern const LobbyHeaderField D_00A03760[];

const char *func_009FCC00(const char *input, void *destination, s32 *status, u32 *count)
{
    LobbyRankingPage *page = destination;
    const char *next = func_009FD320(input, page, 0x22d0, status, D_00A03760, 3);

    *count = page->field00;
    return next;
}
