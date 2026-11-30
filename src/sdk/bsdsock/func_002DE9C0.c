/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

extern s32 D_003E9DD4, D_003E9DD0;

s32 func_002DE9C0(s32 first, s32 second) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    D_003E9DD4 = first;
    D_003E9DD0 = second;
    buffer = D_005E8000;
    buffer->words[0] = first;
    buffer->words[1] = second;
    if (sceSifCallRpc(D_005E7FC0, 23, 0, buffer, 8,
                      buffer, 4, 0, 0))
        result = -1;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
