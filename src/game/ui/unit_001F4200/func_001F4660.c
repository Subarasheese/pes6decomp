/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_command.h"

void func_001F4660(s32 slot, const u8 *payload, TextCommandState *state)
{
    state->kind = 5;
    state->consumed += 2;
    state->replacementLength = state->consumed;
    state->spacingX = (s8)textHexByte(payload);
}
