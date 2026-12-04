/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

extern void func_002DF730(void *cursor, s32 mode);
void func_009BF820(s32 enabled) {
    LobbyTextForm *form = D_00A7DD40[0];
    if (form && form->cursorEnabled != enabled) {
        form->cursorEnabled = enabled;
        if (!enabled)
            func_002DF730(form->cursor, 2);
        form = D_00A7DD40[0];
        if (form && form->cursorEnabled) {
            switch (form->state) {
            case 2:
            case 3:
                func_002DF730(form->cursor, 2);
                break;
            case 0:
            case 1:
            default:
                func_002DF730(form->cursor, 0);
                break;
            }
        }
    }
}
