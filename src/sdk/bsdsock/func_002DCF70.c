/* compiler: mwcc-3.0.1b210-O2 */
#include "pes6/socket_rpc.h"

s32 func_002DCF70(void *out) {
    SocketRpcBuffer *buffer = D_005E8000;

    WaitSema(D_003E9DD8);
    if (!sceSifCallRpc(D_005E7FC0, 40, 0, buffer, 4,
                      buffer, 28, 0, 0))
        memcpy(out, buffer, 28);
    func_00105380(D_003E9DD8);
    return buffer->result;
}
