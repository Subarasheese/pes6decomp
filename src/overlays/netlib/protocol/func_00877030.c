/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet.h"

s32 func_00877030(void *connection) {
    NetlibPacket packet;

    if (!connection) {
        return NETLIB_SEND_FAILED;
    }
    netlib_begin_packet(&packet, 0x8114);
    return netlib_send_packet(&packet, connection);
}
