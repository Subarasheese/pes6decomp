/* compiler: mwcc-3.0.1b210 */
#include "pes6/net_menu_cursor.h"

void func_0087C910(s32 enabled)
{
    if (enabled == 1)
        func_002DF0A0(D_003AE9D8[0]->widgets.cursor, &D_003AE9D8[0]->primaryPosition);
    func_002DF8E0(D_003AE9D8[0]->widgets.cursor, (u8)enabled);
}
