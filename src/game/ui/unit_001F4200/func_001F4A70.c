/* compiler: mwcc-3.0.1b210 */
#include "pes6/controller_label_text.h"

void func_001F4A70(s32 index, const u8 *argument, TextCommandState *state) {
    state->kind = 8;
    ++state->consumed;
    D_0052B328[index](argument);
    state->replacement = D_0052B320[0];
    state->replacementLength = (u8)D_0052B324[0];
}
