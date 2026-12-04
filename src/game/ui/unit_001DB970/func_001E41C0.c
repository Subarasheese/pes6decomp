/* compiler: mwcc-3.0.1b151 */
#pragma opt_common_subs off
#include "pes6/menu_text_wrap.h"

void func_001E41C0(const MenuTextLayout *layout)
{
    TextCommandState snapshot;
    s32 space = 0, first = 1, afterCommand = 0;
    const s8 *text = (const s8 *)layout->text;
    s32 lastKind = 9;
    D_0052AED0[0].runCount = 0;
    for (;;) {
        TextCommandState *token;
        if (first && *text == ' ')
            space = 1;
        func_001DCCF0((const u8 *)text);
        token = func_001DCC70(&snapshot);
        if (!token->hasGlyph) {
            text += token->consumed;
            if (!first)
                ++D_0052AED0[0].runCount;
            if (token->kind == 0) {
                if (lastKind == 1)
                    ++D_0052AED0[0].runCount;
                break;
            }
            lastKind = token->kind;
            space = 0;
            afterCommand = 1;
            first = 0;
        } else {
            if (*text == ' ') {
                if (!space || afterCommand)
                    ++D_0052AED0[0].runCount;
                space = 1;
            } else {
                if (space || afterCommand)
                    ++D_0052AED0[0].runCount;
                space = 0;
            }
            afterCommand = 0;
            first = 0;
            lastKind = 9;
            text += token->consumed;
        }
    }
}
