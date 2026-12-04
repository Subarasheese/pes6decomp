/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_gs_state.h"
#include "pes6/packet_stream.h"
extern void func_001E6360(void *packet, s32 mode, s32 format), func_001E6310(s32 packet, s32 mode);
static inline void writeMenuRegister(struct Pes6PacketStream *packet, u64 value, u64 reg) {
    u64 *words = (u64 *)packet->cursor;
    words[0] = value;
    words[1] = reg;
    packet->cursor += 4;
}

void func_001E60F0(struct Pes6PacketStream *packet, const MenuDrawState *state) {
    func_001E6360(packet, 5, 2);
    if (state->dirty & 1)
        writeMenuRegister(packet, state->registers.alpha, 0x42);
    if ((state->dirty >> 1) & 1)
        writeMenuRegister(packet, state->registers.clamp, 8);
    if ((state->dirty >> 2) & 1)
        writeMenuRegister(packet, state->registers.test, 0x47);
    if ((state->dirty >> 4) & 1) {
        func_001EB320(state->registers.tex1.fields.magFilter);
        writeMenuRegister(packet, state->registers.tex1.packed, 0x14);
    }
    if ((state->dirty >> 3) & 1)
        writeMenuRegister(packet, state->registers.zbuf, 0x4e);
    if ((state->dirty >> 5) & 1)
        writeMenuRegister(packet, state->registers.scissor.packed, 0x40);
    func_001E6310((s32)packet, 5);
}
