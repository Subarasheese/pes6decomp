/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_text_lines.h"
static inline s32 emptyFormationRow(char *out) {
    out[0] = ' ';
    out[1] = 0;
    return 2;
}
s32 func_008BA4D0(s32 font, char *out, const char *text, s32 row, s32 limit, s32 width) {
    s32 i, count;
    const char *end;
    if (limit <= 0)
        return 0;
    if (limit == 1) {
        *out = 0;
        return 1;
    }
    if (!out)
        return 0;
    if (!text)
        return emptyFormationRow(out);
    for (i = 0; i < row; i++)
        text = func_008BA6A0(font, text, width);
    if (!text)
        return emptyFormationRow(out);
    end = func_008BA6A0(font, text, width);
    count = 1;
    while (text != end && *text != '\n' && *text && count < limit) {
        *out = *text;
        text++;
        out++;
        count++;
    }
    if (count == 1) {
        *out++ = ' ';
        count++;
    }
    *out = 0;
    return count;
}
