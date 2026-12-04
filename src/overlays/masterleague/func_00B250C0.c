/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_scout_search.h"
#include "pes6/master_transfer_list.h"
#include "pes6/player_params_access.h"
#include "pes6/player_record_lookup.h"
extern s32 func_00AFE370(u16 player), func_0096E440(u16 player);
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
s32 func_00B250C0(u16 nationality) {
    s32 count;
    u16 player;
    const Pes6EditPlayerParams *params;
    if (!masterScoutSearch())
        return 0;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    count = 0;
    for (player = 1; player <= 0x80b7; ++player) {
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        if (player >= 0x7020 && player < 0x8000)
            player = 0x8000;
        if (func_00AFE370(player) && func_0096E440(player)) {
            params = func_00970870(player);
            if (params && func_00221500(player) != 1 && nationality == (s32)params->nationality) {
                D_00B8C760[count++] = player;
            }
        }
    }
    return count;
}
