/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

void func_001E5E50(void *owner, s64 tex1) {
    MenuDrawState *state = owner;
    if (state) {
        state->registers.tex1.packed = tex1;
        state->dirty |= 16;
    }
}
