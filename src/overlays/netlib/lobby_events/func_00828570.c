/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_session_rows.h"

s32 func_00828570(s32 index)
{
    LobbySessionRow *row = lobby_session_row(index);

    return row == 0 ? 0 : row->field02;
}
