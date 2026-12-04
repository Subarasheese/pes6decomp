/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_name_encoding.h"
extern void *func_002228B0(u16 player, s32 field, s32 source, s32 write);
extern char D_00539530[];
const void *func_00222850(u16 player, s32 kind) {
    void *name = func_002228B0(player, 0, kind, 0);
    if (kind != 4) {
        func_001F85A0(name, (u8 *)D_00539530);
        name = D_00539530;
    }
    return name;
}
