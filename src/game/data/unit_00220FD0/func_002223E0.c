/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern void *func_002228B0(u16 player, s32 field, s32 source, s32 write);
const char *func_002223E0(u16 player, s32 kind) {
    return func_002228B0(player, 1, kind, 0);
}
