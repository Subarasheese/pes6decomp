/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_finance_page.h"
#include "pes6/menu_commands.h"

void func_00B66E70(void) {
    MenuCommandEntry commands[] = {{6, 0, func_00B67030}, {13, 0, func_00B66F20}};
    u32 i;
    if (!func_00B66CA0()) {
        return;
    }
    func_001BC300();
    for (i = 0; i < 2; i++)
        func_001BC3D0(0, commands[i].id, commands[i].flags, commands[i].callback);
}
