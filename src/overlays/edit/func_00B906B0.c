/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_cursor.h"

extern void func_002DF960(void *cursor);
void func_00B906B0(void *resource) {
    MenuCursor **cursor = resource;
    if (cursor) {
        func_002DF960(*cursor);
        *cursor = 0;
    }
}
