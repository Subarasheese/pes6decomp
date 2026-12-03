/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet_buffer.h"

s32 func_0087AD10(void *connection, s8 kind, const void *name, const void *data) {
    NetlibPacket packet;

    if (!connection || !name || !data)
        return NETLIB_INVALID_ARGUMENT;
    netlib_begin_packet(&packet, 0x50f0);
    func_008741D0(&packet, name, 0x30);
    func_00874420(&packet, &kind);
    func_008741D0(&packet, data, 0x100);
    return netlib_send_packet(&packet, connection);
}
