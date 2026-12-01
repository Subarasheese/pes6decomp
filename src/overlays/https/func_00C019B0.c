/* compiler: ee-gcc-3.2-Os-G0 */
#include "pes6/https/request_pool.h"

s32 func_00C019B0(NetRequest *request) {
    request->next = 0;
    if (D_00C46B58.tail) {
        D_00C46B58.tail->next = request;
        request->previous = D_00C46B58.tail;
    } else {
        D_00C46B58.head = request;
        request->previous = 0;
    }
    D_00C46B58.tail = request;
    return 0;
}
