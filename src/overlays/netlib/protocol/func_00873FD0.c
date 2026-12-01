/* compiler: mwcc-3.0.1b151 */
#pragma opt_unroll_loops off
#include "pes6/netlib_packet.h"

s32 func_00873FD0(void *storage, s32 *value)
{
    s32 i;
    NetlibPacket *packet = storage;

    if (packet->cursor > 0x3fc)
        return NETLIB_PACKET_BOUNDS;
    *value = 0;
    for (i = 1; i <= 4; i++) {
        s32 shift = (4 - i) * 8;
        *value |= (s32)((u32)(u8)packet->payload[packet->cursor] << shift);
        packet->cursor++;
    }
    return 0;
}
