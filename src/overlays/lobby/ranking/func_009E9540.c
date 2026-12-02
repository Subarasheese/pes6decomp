/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_search.h"

s32 func_009E9540(const LobbyQuickSearch *search)
{
    s32 filter;
    s32 secondFilter;
    s32 start;
    s32 subject;
    s32 started;
    s32 workspace;

    subject = search->subject;
    start = search->start;
    secondFilter = (u8)func_009F9BD0(search->secondKey);
    filter = (u8)func_009F9C80(search->key);
    workspace = func_00985C70();
    started = 0;
    if (workspace != 0) {
        func_00985A10();
        func_009F49E0(workspace);
        started = func_009F4F70(workspace, filter, secondFilter, start, subject);
    }
    if (started == 0)
        return 0;
    func_0099D030(1);
    return 1;
}
