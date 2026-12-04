/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_scout_search.h"
#include "pes6/master_transfer_list.h"
#include "pes6/player_params_access.h"
#include "pes6/player_record_lookup.h"
extern s32 func_00AFE370(u16 player), func_0096E440(u16 player);
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
static inline s32 matchesPreferredFoot(u16 player) {
    MasterScoutSearch *search = masterScoutSearch();
    const Pes6EditPlayerParams *params;
    if (!search)
        return 0;
    params = func_00970870(player);
    if (!params)
        return 0;
    if (func_00B275D0(4) != 2) {
        if (search->foot.minimum != params->preferredFoot)
            return 0;
        return 1;
    } else
        return 1;
}
s32 func_00B26CB0(void) {
    s32 count;
    u16 player;
    if (!masterScoutSearch())
        return 0;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    count = 0;
    for (player = 1; player <= 0x80b7; ++player) {
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        if (player >= 0x7020 && player < 0x8000)
            player = 0x8000;
        if (func_00970870(player) && func_00221500(player) != 1 && func_00AFE370(player) &&
            func_0096E440(player) && func_00B26C10(player) && func_00B26810(player) &&
            func_00B26700(player) && func_00B265F0(player) && matchesPreferredFoot(player) &&
            func_00B257E0(player) && func_00B25460(player) && func_00B25340(player) &&
            func_00B25210(player)) {
            D_00B8C760[count++] = player;
        }
    }
    return count;
}
