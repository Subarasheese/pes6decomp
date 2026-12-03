/* compiler: mwcc-3.0.1b210-O2 */
#pragma opt_propagation off
#include "pes6/socket_rpc.h"

s32 func_002DD0A0(const void *settings) {
    SocketRpcBuffer *buffer = D_005E8000;

    WaitSema(D_003E9DD8);
    memcpy(buffer->settings, settings, sizeof(buffer->settings));
    sceSifCallRpc(D_005E7FC0, 38, 0, D_005E8000, sizeof(buffer->settings),
                  D_005E8000, sizeof(buffer->settings), 0, 0);
    func_00105380(D_003E9DD8);
    return buffer->result;
}
