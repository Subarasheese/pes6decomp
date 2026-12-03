/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DE380(s32 socket, s32 flags) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    buffer->words[0] = socket;
    buffer->words[1] = flags;
    if (sceSifCallRpc(D_005E7FC0, 13, 0, buffer, 8,
                      buffer, 8, 0, 0))
        result = -1;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
