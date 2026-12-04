/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

void func_001E5970(void *owner) {
    MenuDrawState *state = owner;
    func_001E60F0(state->slot->packet, state);
}
