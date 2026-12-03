/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet_buffer.h"
s32 func_008719F0(void *connection, s32 value, const void *data, u32 flags) {
    NetlibPacket packet;
    netlib_begin_packet(&packet, 0x4700);
    func_00874240(&packet, &value);
    func_008741D0(&packet, data, 0x200);
    func_008742B0(&packet, &flags);
    return netlib_send_packet(&packet, connection);
}
