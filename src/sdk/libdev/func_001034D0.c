/* compiler: mwcc-3.0.1b210 */
#include "pes6/vif_packet.h"
void func_001034D0(Pes6VifPacket *packet, s32 address) {
    packet->stream.cursor = (s32 *)address;
    packet->dmaTag = 0;
    packet->base = (Pes6VifQuadword *)address;
}
