/* compiler: mwcc-3.0.1b151 */
#pragma opt_unroll_loops off
#include "pes6/netlib_packet.h"

s32 func_008742B0(void *storage, const u32 *value)
{
    s32 i;
    u32 word;
    NetlibPacket *packet = storage;

    if (packet->cursor > 0x3fc)
        return NETLIB_PACKET_BOUNDS;
    word = *value;
    for (i = 1; i <= 4; i++) {
        s32 shift = (4 - i) * 8;
        packet->payload[packet->cursor] = (s8)((s32)(word & (0xffu << shift)) >> shift);
        packet->cursor++;
    }
    return 0;
}
