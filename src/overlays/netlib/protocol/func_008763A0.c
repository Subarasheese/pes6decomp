/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet_buffer.h"

extern s32 func_00874320(void *packet, const u16 *field);

s32 func_008763A0(void *connection, s8 kind, s64 unused2, s64 unused3, s64 unused4,
                  u16 first, u16 second, const void *data) {
    NetlibPacket packet;

    netlib_begin_packet(&packet, 0x8154);
    func_00874420(&packet, &kind);
    func_008741D0(&packet, data, 0x1c);
    func_00874320(&packet, &second);
    func_00874320(&packet, &first);
    return netlib_send_packet(&packet, connection);
}
