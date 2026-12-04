/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_entries.h"

extern u8 D_00B8C040[][23];

u8 func_00AF43D0(u8 row, u8 column)
{
    if (Pes6SaveData_GetBlockE970() == 0)
        return 0;
    return D_00B8C040[row][column];
}
