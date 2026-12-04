/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_text_lines.h"
s32 func_008BA640(s32 font, const char *text, s32 width) {
    s32 lines = 0;
    if (text)
        do {
            text = func_008BA6A0(font, text, width);
            ++lines;
        } while (text);
    return lines;
}
