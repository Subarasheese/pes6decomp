/* compiler: mwcc-3.0.1b210-O2 */
#include "pes6/socket_rpc.h"

s32 func_002DDB80(char *first, char *second) {
    SocketRpcBuffer *buffer = D_005E8000;

    WaitSema(D_003E9DD8);
    if (!sceSifCallRpc(D_005E7FC0, 28, 0, buffer, 4,
                       buffer, 0x204, 0, 0)) {
        if (buffer->result < 0) {
            *first = 0;
            *second = 0;
        } else {
            strcpy(first, buffer->text + 4);
            strcpy(second, buffer->text + 0x104);
        }
    }
    func_00105380(D_003E9DD8);
    return buffer->result;
}
