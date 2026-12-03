/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

extern const LobbyHeaderField D_00A037D8[];

const char *func_009FBEF0(const char *input, void *destination, s32 *status, u32 *count)
{
    LobbyFixturePage *page = destination;
    const char *next = func_009FD320(input, page, 0x806c, status, D_00A037D8, 1);

    *count = page->field00;
    return next;
}
