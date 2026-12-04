/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_event_counters.h"

s32 func_0082C730(s32 event)
{
    if (event < 0 || event >= LOBBY_EVENT_COUNT)
        return 0;
    return lobby_write_counter(D_008A56C0, LOBBY_EVENT_COUNT, event, (s32)((u32)lobby_read_counter(D_008A56C0, LOBBY_EVENT_COUNT, event) + 1));
}
