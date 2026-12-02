/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_command.h"

void func_001DCCF0(const u8 *text)
{
    if (*text < 0x20) {
        func_001DCE30(text);
    } else {
        func_001DCD80(text);
        D_0052ADF0[0].replacementLength = D_0052ADF0[0].consumed;
    }
}
