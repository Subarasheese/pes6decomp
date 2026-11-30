/* compiler: ee-gcc-3.2-Os-G0 */
#include "pes6/https/request_pool.h"

s32 func_00C019F0(NetRequest *request) {
    if (request->previous)
        request->previous->next = request->next;
    else
        D_00C46B58.head = 0;
    if (request->next)
        request->next->previous = request->previous;
    else
        D_00C46B58.tail = 0;
    return 0;
}
