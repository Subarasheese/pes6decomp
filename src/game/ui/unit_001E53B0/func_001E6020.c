/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_gs_state.h"

MenuDrawState *func_001E6020(void) {
    MenuDrawState *state = allocateMenuDrawState();
    state->update = func_001EB1D0(state, func_001E5990);
    return state;
}
