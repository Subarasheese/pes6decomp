/* compiler: mwcc-3.0.1b151 */
#include "pes6/netlib_packet_read16.h"

s32 func_00874040(void *storage, s16 *value)
{
    NetlibPacket *packet = storage;
    if (packet->cursor > 1022)
        return NETLIB_PACKET_BOUNDS;
    *value = netlibBigEndianHalf(packet->payload[packet->cursor],
                                (u8)packet->payload[packet->cursor + 1]);
    packet->cursor += 2;
    return 0;
}
