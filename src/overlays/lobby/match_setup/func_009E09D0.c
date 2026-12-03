/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_panel.h"
extern void func_002DF730(void *widget, s32 state);
s32 func_009E09D0(s32 enabled) {
    LobbyMatchSelectionPanel *panel = D_00A7DEE8;
    if (!panel)
        return 0;
    func_002DF730(panel->widget, enabled ? 0 : 2);
    return 1;
}
