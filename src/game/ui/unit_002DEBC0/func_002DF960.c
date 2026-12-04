/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

void func_002DF960(void *handle) {
    MenuCursor *cursor = handle;
    if (cursor) {
        s32 i;
        for (i = 0; i < 2; ++i)
            func_002E1CA0(&cursor->frames[i]);
        Pes6Process_Unlink(cursor->process);
        Pes6Process_Destroy(cursor->process);
    }
}
