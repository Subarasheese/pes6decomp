/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

void func_001E5A10(void *owner, f32 depth) {
    MenuDrawState *state = owner;
    if (state)
        state->depth = depth;
}
