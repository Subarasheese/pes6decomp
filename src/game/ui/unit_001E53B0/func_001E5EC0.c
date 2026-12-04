/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

void func_001E5EC0(void *owner) {
    MenuDrawState *state = owner;
    if (state) {
        state->registers.alpha = D_0052B0C8[0].alpha;
        state->registers.clamp = D_0052B0C8[0].clamp;
        state->registers.test = D_0052B0C8[0].test;
        state->registers.zbuf = D_0052B0C8[0].zbuf;
        state->registers.tex1.packed = D_0052B0C8[0].tex1.packed;
        state->registers.scissor.packed = D_0052B0C8[0].scissor.packed;
        state->dirty = 0xff;
    }
}
