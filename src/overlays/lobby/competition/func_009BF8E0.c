/* compiler: ee-gcc-2.96-G0 */
#include "pes6/lobby_text_form.h"

s32 func_009BF8E0(void) {
    LobbyTextForm *form = D_00A7DD40[0];
    if (form)
        return form->mode;
    return 0;
}
