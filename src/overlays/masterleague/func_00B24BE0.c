/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_scout_search.h"
#include "pes6/master_transfer_list.h"
#include "pes6/player_params_access.h"
#include "pes6/player_record_lookup.h"
extern s32 func_00AFE370(u16 player), func_0096F7A0(u16 player), func_0096E440(u16 player);
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
#include "pes6/saved_player_record.h"
#include "pes6/roster_lookup.h"
extern u8 func_00B028D0(u16 player), func_00938F10(u16 player);
extern s32 func_00B2B3E0(u16 player), func_00956890(u16 player);
extern u16 func_009492B0(u8 team, u8 slot), func_00225680(u8 slot);
s32 func_00B24BE0(u16 group) {
    s32 index;
    SavedPlayerRecord *record;
    const Pes6EditPlayerParams *params;
    s32 slot;
    u16 player;
    u8 team;
    s32 count;
    if (!masterScoutSearch())
        return 0;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    count = 0;
    switch (group) {
    case 0x11a:
        for (player = 1; player <= 0x701f; ++player) {
            if (player > 0x12b0 && player < 0x7000)
                player = 0x7000;
            params = func_00970870(player);
            if (func_00B2B3E0(player) && (u8)func_00B028D0(player) != 1 && params &&
                func_00221500(player) != 1 && func_00AFE370(player) && func_0096E440(player))
                D_00B8C760[count++] = player;
        }
        break;
    case 0x11b:
        for (player = 1; player <= 0x701f; ++player) {
            if (player > 0x12b0 && player < 0x7000)
                player = 0x7000;
            params = func_00970870(player);
            if ((u8)func_00938F10(player) == 255 && func_00B2B3E0(player) != 1 && params &&
                func_00221500(player) != 1 && func_00AFE370(player) && func_0096E440(player)) {
                if (func_0096F7A0(player) == 1) {
                    record = func_00223E00(player);
                    if (record && !record->status.state)
                        continue;
                }
                D_00B8C760[count++] = player;
            }
        }
        break;
    case 0x11c:
        for (slot = 0; slot < 184; ++slot) {
            player = (u16)(0x7000 + slot);
            if ((u8)func_00956890(player) != 255 && func_00AFE370(player))
                D_00B8C760[count++] = player;
        }
        for (slot = 0; slot < 184; ++slot) {
            player = Pes6Team_GetPlayerId(group, slot, 0);
            if (player && func_00970870(player) && func_00221500(player) != 1 &&
                func_00AFE370(player))
                D_00B8C760[count++] = player;
        }
        break;
    case 0x121:
        for (player = 1; player <= 0x701f; ++player) {
            if (player > 0x12b0 && player < 0x7000)
                player = 0x7000;
            params = func_00970870(player);
            if ((func_00B028D0(player) & 255U) && params && func_00221500(player) != 1 &&
                func_00AFE370(player) && func_0096E440(player))
                D_00B8C760[count++] = player;
        }
        break;
    default:
        for (slot = 0; slot < 32; ++slot) {
            team = 255;
            for (index = 0; index < 72; ++index) {
                if (group == (u16)func_00225680((u8)index)) {
                    team = index;
                    break;
                }
            }
            if (team != 255) {
                player = func_009492B0(team, (u8)slot);
                if (player && func_00970870(player) && func_00221500(player) != 1 &&
                    func_00AFE370(player) && func_0096E440(player))
                    D_00B8C760[count++] = player;
            }
        }
        break;
    }
    return count;
}
