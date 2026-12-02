/* compiler: mwcc-3.0.1b151 */
#pragma opt_common_subs off
#include "pes6/menu_text_command.h"

typedef struct {
    u8 reserved00[0x18];
    const s8 *text;
} TextLayoutInput;

extern s32 D_0052AED0[];

void func_001E41C0(const TextLayoutInput *layout)
{
    TextCommandState snapshot;
    s32 space = 0, first = 1, afterCommand = 0;
    const s8 *text = layout->text;
    s32 lastKind = 9;
    D_0052AED0[0] = 0;
    for (;;) {
        TextCommandState *token;
        if (first && *text == ' ')
            space = 1;
        func_001DCCF0((const u8 *)text);
        token = func_001DCC70(&snapshot);
        if (!token->hasGlyph) {
            text += token->consumed;
            if (!first)
                ++D_0052AED0[0];
            if (token->kind == 0) {
                if (lastKind == 1)
                    ++D_0052AED0[0];
                break;
            }
            lastKind = token->kind;
            space = 0;
            afterCommand = 1;
            first = 0;
        } else {
            if (*text == ' ') {
                if (!space || afterCommand)
                    ++D_0052AED0[0];
                space = 1;
            } else {
                if (space || afterCommand)
                    ++D_0052AED0[0];
                space = 0;
            }
            afterCommand = 0;
            first = 0;
            lastKind = 9;
            text += token->consumed;
        }
    }
}
