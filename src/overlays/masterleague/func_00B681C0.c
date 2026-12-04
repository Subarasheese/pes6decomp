/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"
#include "pes6/menu_commands.h"

void func_00B681C0(void) {
    MenuCommandEntry commands[] = {
        {5, 0, func_00B680F0}, {6, 0, func_00B680B0}, {0, 1, func_00B67FE0}, {1, 1, func_00B67F10},
        {3, 1, func_00B67E40}, {2, 1, func_00B67D70}, {7, 1, func_00B67D10}, {8, 1, func_00B67CB0}};
    u32 i;
    if (!func_00B68690())
        return;
    func_001BC300();
    for (i = 0; i < 8; ++i) {
        func_001BC3D0(0, commands[i].id, commands[i].flags, commands[i].callback);
    }
}
