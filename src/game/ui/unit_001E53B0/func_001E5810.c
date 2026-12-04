/* compiler: mwcc-3.0.1b151 */
#pragma opt_common_subs off
#include "pes6/menu_viewport.h"
#include "pes6/vif_packet.h"
extern Pes6VifQuadword D_0052AF80[];
extern Pes6VifQuadword *D_003E9964;
extern Pes6VifPacket D_0052B080[];
/* The GIF tag ends this packet and selects one A+D register descriptor. */
typedef union {
    u64 words[2];
    Pes6VifQuadword packed;
} MenuGifTag;
MenuGifTag D_00399380 = {{(1ULL << 15) | (1ULL << 60), 0xE}};
void func_001E5810(void) {
    Pes6VifQuadword *buffer;
    D_003E9964 = buffer = D_0052AF80;
    func_001034D0(D_0052B080, uncachedVifAddress((u32)buffer));
    func_00103538(D_0052B080, 0);
    Pes6PacketStream_AppendWord((s32)D_0052B080, 0x13000000);
    Pes6PacketStream_AppendWord((s32)D_0052B080, 0x10000000);
    func_001036F0(D_0052B080, 0);
    func_00103778(D_0052B080, D_00399380.packed);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x42, D_0052B0C8[0].alpha);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x08, D_0052B0C8[0].clamp);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x47, D_0052B0C8[0].test);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x14, D_0052B0C8[0].tex1.packed);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x4e, D_0052B0C8[0].zbuf);
    Pes6PacketStream_AppendGsAD(&D_0052B080[0].stream, 0x40, D_0052B0C8[0].scissor.packed);
    func_00103790(D_0052B080);
    func_00103748((s32)D_0052B080);
    func_00103698(D_0052B080, 0);
    func_001034E0(D_0052B080);
}
