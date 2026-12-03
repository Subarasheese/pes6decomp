/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DE7A0(s32 descriptor, s32 level, s32 option, s32 *value, s32 size) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    buffer->words[0] = descriptor;
    buffer->words[1] = level;
    buffer->words[2] = option;
    buffer->words[3] = *value;
    buffer->words[4] = size;
    if (sceSifCallRpc(D_005E7FC0, 26, 0, buffer, 20,
                      buffer, 4, 0, 0))
        result = -1;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
