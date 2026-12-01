/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_event_counters.h"

s32 func_0082C6D0(s32 event)
{
    if (event < 0 || event >= LOBBY_EVENT_COUNT)
        return 0;
    lobby_write_counter(D_008A56C0, LOBBY_EVENT_COUNT, event, 0);
    return 1;
}
