/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_paired_widget.h"
extern void *func_00154070(u32 size);
extern void *func_001C48E8(void *dest, s32 value, u32 size);
UiPairedWidget *func_001B9CA0(const WindowBounds *bounds, f32 front, f32 back) {
    UiPairedWidget *pair = func_00154070(sizeof(UiPairedWidget));
    MenuDrawState *state;
    func_001C48E8(pair, 0, sizeof(*pair));
    pair->bounds = *bounds;
    pair->frontDepth = front;
    pair->backDepth = back;
    state = func_001E6020();
    func_001E5A10(state, front);
    func_001E5A30(state, bounds);
    pair->first = state;
    state = func_001E6020();
    func_001E5E20(state);
    func_001E5A10(state, back);
    pair->second = state;
    return pair;
}
