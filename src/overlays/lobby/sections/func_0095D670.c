/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_session_options.h"

s32 func_0095D670(void)
{
    u32 value;
    LobbySessionOptions *options = lobbySessionOptions();
    value = options == 0 ? 0 : (u32)(options->flag186 == 1);
    return value;
}
