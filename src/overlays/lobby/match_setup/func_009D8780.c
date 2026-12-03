/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_panel.h"

extern void func_002DF730(void *widget, s32 state);
s32 func_009D8780(s32 enabled) {
    LobbyMatchPanel *panel = D_00A7DEA0[0];
    if (!panel)
        return 0;
    func_002DF730(panel->widget0C, enabled ? 0 : 2);
    return 1;
}
