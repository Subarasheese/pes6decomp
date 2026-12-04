/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_command.h"

void func_001DCE30(const u8 *text)
{
    u8 code;
    D_0052ADF0[0].hasGlyph = 0;
    code = *text;
    if (code == 0) {
        D_0052ADF0[0].kind = 0;
        D_0052ADF0[0].consumed = 1;
        D_0052ADF0[0].replacementLength = D_0052ADF0[0].consumed;
    } else if (code == '\n') {
        D_0052ADF0[0].kind = 1;
        D_0052ADF0[0].consumed = 1;
        D_0052ADF0[0].replacementLength = D_0052ADF0[0].consumed;
    } else if (code == '\t') {
        D_0052ADF0[0].kind = 2;
        D_0052ADF0[0].advance = text[1];
        D_0052ADF0[0].consumed = 2;
        D_0052ADF0[0].replacementLength = D_0052ADF0[0].consumed;
    } else if (code == '\r') {
        D_0052ADF0[0].kind = 9;
        D_0052ADF0[0].consumed = 1;
        D_0052ADF0[0].replacementLength = D_0052ADF0[0].consumed;
    } else if (code == 17) {
        D_0052ADF0[0].consumed = 1;
        func_001F45C0(text + 1, D_0052ADF0);
    }
}
