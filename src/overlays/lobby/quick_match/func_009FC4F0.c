/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_response_reader.h"

extern const LobbyHeaderField D_00A037A0[];

const char *func_009FC4F0(const char *input, void *destination, s32 *status, u32 *count)
{
    LobbyResultPage *page = destination;
    const char *next = func_009FD320(input, page, 0x8084, status, D_00A037A0, 4);

    *count = page->field00;
    return next;
}
