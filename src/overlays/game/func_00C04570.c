/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_actor_update.h"

extern void *func_001C48E8(void *destination, s32 value, u32 size);

void func_00C04570(void) {
    MatchActorUpdate *entry;
    s32 i = 0;
    if (i < D_00C9F088[0]) {
        entry = D_00C9EFC0;
        do {
            func_001C48E8(entry, 0, sizeof(*entry));
            entry->type = -1;
            ++i;
            ++entry;
        } while (i < D_00C9F088[0]);
    }
    D_00C9F088[0] = 0;
}
