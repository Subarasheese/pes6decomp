#ifndef PES6_VIF_PACKET_H
#define PES6_VIF_PACKET_H
#include "types.h"
#include "pes6/packet_stream.h"
typedef unsigned int Pes6VifQuadword __attribute__((mode(TI)));
typedef struct {
    struct Pes6PacketStream stream;
    Pes6VifQuadword *base;
    u32 *dmaTag, *vifCode;
    u32 reserved10;
    u64 *gifTag;
} Pes6VifPacket;
typedef char check_vif_packet_size[sizeof(Pes6VifPacket) == 0x18 ? 1 : -1];
extern u32 func_001391A0(s32 bytes);
extern void func_001034D0(Pes6VifPacket *packet, s32 address);
extern u32 *func_001034E0(Pes6VifPacket *packet);
extern void func_00103538(Pes6VifPacket *packet, u32 flags),
    func_00103698(Pes6VifPacket *packet, u32 flags);
extern void func_001036F0(Pes6VifPacket *packet, s32 irq),
    func_00103778(Pes6VifPacket *packet, Pes6VifQuadword tag), func_00103790(Pes6VifPacket *packet);
extern s32 func_00103748(s32 packet);
static inline s32 uncachedVifAddress(u32 address) {
    return (address & 0x0fffffffU) | 0x20000000;
}
#endif
