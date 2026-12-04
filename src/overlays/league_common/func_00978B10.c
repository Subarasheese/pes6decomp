/* compiler: mwcc-3.0.1b210 */
#include "pes6/player_params_access.h"
extern void func_00223C60(u16 player, u8 value);
void func_00978B10(void) {
    u16 id = 0;
    do {
        if ((u16)id < 0x12b0) {
            const Pes6EditPlayerParams *p = func_00970870(id);
            if (p)
                func_00223C60(id, p->team);
        }
    } while (++id < 0x12b0);
}
