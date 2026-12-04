/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"
#include "pes6/menu_text_command.h"
#include "pes6/heap.h"

static inline void measureExpandedToken(const u8 **cursor, s32 *length)
{
    *cursor += D_0052ADF0[0].consumed;
    *length += D_0052ADF0[0].replacementLength;
}

static inline void copyExpandedToken(char **output, const u8 **text, const void *source)
{
    func_001C4730(*output, source, D_0052ADF0[0].replacementLength);
    *text += D_0052ADF0[0].consumed;
    *output += D_0052ADF0[0].replacementLength;
}

void func_001DFF50(MenuTextLayout *layout, const u8 *text)
{
    const u8 *cursor = text;
    u8 hasReplacement = 0;
    s32 length = 0;
    char *output;

    for (;;) {
        func_001DCCF0(cursor);
        if (D_0052ADF0[0].hasGlyph == 0) {
            if (!D_0052ADF0[0].kind)
                break;
            if (D_0052ADF0[0].kind == 8)
                hasReplacement = 1;
            measureExpandedToken(&cursor, &length);
        } else {
            measureExpandedToken(&cursor, &length);
        }
    }

    layout->text = Pes6Heap_Alloc(length + 1, 1);
    if (!hasReplacement) {
        func_001C4730(layout->text, text, length);
        return;
    }

    output = layout->text;
    for (;;) {
        func_001DCCF0(text);
        if (D_0052ADF0[0].hasGlyph == 0) {
            if (!D_0052ADF0[0].kind)
                break;
            if (D_0052ADF0[0].kind == 8)
                copyExpandedToken(&output, &text, D_0052ADF0[0].replacement);
            else
                copyExpandedToken(&output, &text, text);
        } else {
            copyExpandedToken(&output, &text, text);
        }
    }
}
