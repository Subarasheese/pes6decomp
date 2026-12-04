/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_gs_state.h"

extern s32 func_001EC390(UiRenderSlot *slot, u8 layer, s32 bytes, f32 depth);
void func_001E5990(void *owner) {
    MenuDrawState *state = owner;
    if (state->enabled)
        func_001EC390(state->slot, state->layer, 0x90, state->depth);
}
