/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_directories.h"

s32 func_00948820(void)
{
    LobbyContactList *list = lobby_contact_list();
    if (list == 0)
        return 0;
    return list->field7B74;
}
