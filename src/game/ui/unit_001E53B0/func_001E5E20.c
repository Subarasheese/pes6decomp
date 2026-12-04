/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"
void func_001E5E20(void *owner) {
    MenuDrawState *state = owner;
    if (state) {
        state->registers.scissor.packed = D_0052B0C8[0].scissor.packed;
        state->dirty |= 32;
    }
}
