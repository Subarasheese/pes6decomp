/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/menu_text_command.h"

void func_001F47B0(s32 slot, const u8 *payload, TextCommandState *state)
{
    state->kind = 3;
    state->consumed += 8;
    state->replacementLength = state->consumed;
    state->color.r = textHexByte(payload);
    state->color.g = textHexByte(payload + 2);
    state->color.b = textHexByte(payload + 4);
    state->color.a = textHexByte(payload + 6);
    state->hasColor = 1;
}
