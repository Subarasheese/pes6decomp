/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_match_panel.h"

s32 func_009D9F80(void)
{
    LobbyMatchPanel *panel = D_00A7DEB0[0];

    if (panel == 0)
        return 0;
    return func_002DB940(panel->widget0C);
}
