/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_gs_state.h"
extern void func_001EB170(UiUpdateLink *link), func_001EC520(UiRenderSlot *slot);
void func_001E5F20(void *owner) {
    MenuDrawState *state = owner;
    if (state) {
        func_001EB170(state->update);
        func_001EC520(state->slot);
        Pes6Heap_Free(state);
    }
}
