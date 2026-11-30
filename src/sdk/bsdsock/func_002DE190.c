/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DE190(s32 socket, const void *address, s32 length) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    buffer->endpoint.socket = socket;
    buffer->endpoint.length = length;
    memcpy(buffer->endpoint.address, address, sizeof(buffer->endpoint.address));
    if (sceSifCallRpc(D_005E7FC0, 4, 0, D_005E8000, sizeof(buffer->endpoint),
                      D_005E8000, sizeof(buffer->endpoint), 0, 0))
        result = -1;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
