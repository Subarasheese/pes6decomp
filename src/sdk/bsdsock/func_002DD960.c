/* compiler: mwcc-3.0.1b210-O2 */
#include "pes6/socket_rpc.h"

s32 func_002DD960(const void *settings) {
    SocketRpcBuffer *buffer = D_005E8000;

    WaitSema(D_003E9DD8);
    if (settings)
        memcpy(D_005E8000, settings, sizeof(SocketRpcBuffer));
    sceSifCallRpc(D_005E7FC0, 31, 0, D_005E8000, sizeof(SocketRpcBuffer),
                  D_005E8000, sizeof(SocketRpcBuffer), 0, 0);
    func_00105380(D_003E9DD8);
    return buffer->result;
}
