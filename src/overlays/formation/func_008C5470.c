/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_text_lines.h"
u8 func_008C5470(s32 font, char *out, const char *text, s32 limit, s32 width, s32 first, s32 last) {
    char skip[128];
    s32 row = 0;
    char *next = out;
    while (limit > 0) {
        s32 length;
        if (row >= first) {
            length = func_008BA4D0(font, next, text, row, limit, width);
            if (length <= 1 || row >= last)
                break;
            if (out < next && next[-1] == 0)
                next[-1] = '\n';
            next += length;
            if (next[-2] == ' ') {
                next[-2] = 0;
                next--;
            }
        } else {
            length = func_008BA4D0(font, skip, text, row, limit, width);
            if (length <= 1)
                break;
        }
        limit -= length;
        row++;
    }
    return row - first;
}
