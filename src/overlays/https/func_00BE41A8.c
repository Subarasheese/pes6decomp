/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_dispatch.h"

s32 func_00BE41A8(MethodPair *pair, void *out, u32 *written, u32 capacity,
                  void *unused, void *options) {
    s32 rc = pair->second->finish.second(pair->secondContext, out, written, capacity, options);
    if (rc)
        return func_00BE61C0(rc);
    return rc;
}
