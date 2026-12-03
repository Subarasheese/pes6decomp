/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet_buffer.h"

typedef struct {
    u32 reserved00;
    u16 code, reserved06;
    s32 first, second;
} NetlibRequest8140;
extern s32 func_00874320(void *packet, const u16 *field);

s32 func_008769A0(void *connection, const NetlibRequest8140 *request) {
    NetlibPacket packet;

    netlib_begin_packet(&packet, 0x8140);
    func_00874240(&packet, &request->first);
    func_00874320(&packet, &request->code);
    func_00874240(&packet, &request->second);
    return netlib_send_packet(&packet, connection);
}
