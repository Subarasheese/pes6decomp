/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
u8 func_00B02A20(u16 player) {
    const Pes6EditPlayerParams *params;
    if ((player & 0xffffU) == 0)
        return 0;
    params = func_00970870(player);
    if (params == 0)
        return 0;
    return params->age + 15;
}
