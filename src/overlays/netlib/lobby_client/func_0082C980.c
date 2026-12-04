/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_event_counters.h"

s32 func_0082C980(s32 request)
{
    if (request < 0 || request >= LOBBY_REQUEST_COUNT)
        return 0;
    return lobby_write_counter(D_008A4900, LOBBY_REQUEST_COUNT, request, (s32)((u32)lobby_read_counter(D_008A4900, LOBBY_REQUEST_COUNT, request) + 1));
}
