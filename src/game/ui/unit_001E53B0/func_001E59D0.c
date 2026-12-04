/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

void func_001E59D0(void *owner, s8 enabled) {
    MenuDrawState *state = owner;
    if (state)
        state->enabled = enabled;
}
