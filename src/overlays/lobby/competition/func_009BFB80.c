/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_text_form.h"

s32 func_009BFB80(void)
{
    LobbyTextForm *entry = D_00A7DD40[0];
    if (!entry)
        return 4;
    switch (entry->state) {
    case 3:
        setLobbyFormState(entry, 1);
        break;
    default:
        break;
    }
    return 0;
}
