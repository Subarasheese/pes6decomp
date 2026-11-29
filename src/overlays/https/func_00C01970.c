/* compiler: ee-gcc-3.2-Os-G0 */
#include "pes6/https/request_pool.h"

s32 func_00C01970(NetRequest *request) {
    request->previous = 0;
    if (D_00C46B58.head) {
        D_00C46B58.head->previous = request;
        request->next = D_00C46B58.head;
    } else {
        D_00C46B58.tail = request;
        request->next = 0;
    }
    D_00C46B58.head = request;
    return 0;
}
