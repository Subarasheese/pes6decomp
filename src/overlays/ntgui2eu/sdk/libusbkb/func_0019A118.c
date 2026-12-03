/* compiler: ee-gcc-2.9 */
#include "pes6/packet_stream.h"

void func_0019A118(struct Pes6PacketStream *packet, long long value)
{
    int *words = packet->cursor;
    *words++ = (int)value;
    words[0] = (int)(value >> 32);
    packet->cursor = words + 1;
}
