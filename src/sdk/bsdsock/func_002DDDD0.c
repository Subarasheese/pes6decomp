/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DDDD0(s32 descriptor, s32 option, s32 *value) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    buffer->words[0] = descriptor;
    buffer->words[1] = option;
    buffer->words[2] = *value;
    if (sceSifCallRpc(D_005E7FC0, 20, 0, buffer, 12,
                      buffer, 12, 0, 0))
        result = -1;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
