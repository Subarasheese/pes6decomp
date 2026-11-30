/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

extern const LobbyHeaderField D_00A03710[];

const char *func_009FD000(const char *input, void *destination, s32 *status, u32 *count)
{
    LobbyRatingPage *page = destination;
    const char *next = func_009FD320(input, page, 0x2318, status, D_00A03710, 10);

    *count = page->field00;
    return next;
}
