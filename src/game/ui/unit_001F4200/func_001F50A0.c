/* compiler: mwcc-3.0.1b210 */
#include "pes6/vif_packet.h"

u32 func_001F50A0(Pes6VifPacket *packet, s32 bytes) {
    u32 address = func_001391A0(bytes);
    func_001034D0(packet, uncachedVifAddress((u32)address));
    func_00103538(packet, 0);
    Pes6PacketStream_AppendWord((s32)packet, 0x13000000);
    Pes6PacketStream_AppendWord((s32)packet, 0x10000000);
    return address;
}
