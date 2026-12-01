/* compiler: ee-gcc-3.2-Os-G0 */
#include "pes6/https/request_pool.h"

s32 func_00C041E0(void) {
    NetRequest *request = func_00C01910();
    if (!request) {
        func_00C01A60(-625);
        return -625;
    }
    request->operation = 5;
    func_00C01970(request);
    return 0;
}
