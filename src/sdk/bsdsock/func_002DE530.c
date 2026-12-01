/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DE530(s32 descriptor, const void *data, s32 size, s32 flags) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    buffer->words[0] = descriptor;
    buffer->words[1] = size;
    buffer->words[2] = flags;
    memcpy(buffer->settings + 12, data, size);
    if (!sceSifCallRpc(D_005E7FC0, 9, 0, D_005E8000, size + 16,
                      D_005E8000, 16, 0, 0)) {
        result = D_005E8000[0].result;
    } else {
        result = -1;
    }
    func_00105380(D_003E9DD8);
    return result;
}
