/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DDC50(const char *name) {
    SocketRpcBuffer *buffer;
    s32 result;

    WaitSema(D_003E9DD8);
    buffer = D_005E8000;
    strcpy(buffer->text, name);
    if (sceSifCallRpc(D_005E7FC0, 18, 0, D_005E8000, func_001C80F0(buffer->text) + 1,
                      D_005E8000, 4, 0, 0))
        result = 0;
    else
        result = D_005E8000[0].result;
    func_00105380(D_003E9DD8);
    return result;
}
