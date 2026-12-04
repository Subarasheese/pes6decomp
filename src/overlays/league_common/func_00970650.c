/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_edit_record.h"
extern const void *func_00222850(u16 player, s32 kind), *func_00AF7160(u16 player);
extern u16 func_00225720(void);
extern s32 func_0024EC90(s32 team), func_00230410(void), func_00210DF0(void);
extern u8 D_00591C09[];
static inline s32 cupPlayer(u16 player) {
    if (player >= 6000 && player < 6391)
        return 1;
    return 0;
}
static inline const void *editName(u16 player) {
    LeagueEditRecord *entry = func_00229750(player);
    const void *name = entry;
    if (!name) {
        name = 0;
        return name;
    }
    name = entry->name;
    return name;
}
const void *func_00970650(u16 player) {
    s32 kind = 3;
    if (func_00230410() == 1) {
        if (player >= 0x7000 && player < 0x7020) {
            return editName(player);
        }
    }
    if (func_00210DF0() == 1 && cupPlayer(player) == 1)
        return func_00AF7160(player);
    if (D_00591C09[0] == 1 || D_00591C09[0] == 2 || D_00591C09[0] == 14)
        kind = func_0024EC90((u8)func_00225720());
    return func_00222850(player, kind);
}
