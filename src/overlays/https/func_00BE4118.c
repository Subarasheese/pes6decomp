/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/method_dispatch.h"

s32 func_00BE4118(MethodPair *pair, void *out, u32 *written, u32 capacity, const void *input,
                  u32 size, void *unused, void *options) {
    s32 rc = pair->second->update(pair->secondContext, out, written, capacity,
                                  input, size, options);
    if (rc)
        return func_00BE61C0(rc);
    return rc;
}
