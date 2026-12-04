/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"
#include "pes6/league_transfer_save.h"
extern void func_00AF6B00(u8 slot, u16 player), func_00AFF3C0(void);
typedef struct {
    u16 player;
    u8 reserved02[48];
} MasterDevelopmentRow;
typedef struct {
    u8 reserved00[0xa68c];
    MasterDevelopmentRow rows[LEAGUE_TRANSFER_SLOTS];
} MasterDevelopmentRoster;
void func_00AF6A40(u16 player, s32 update) {
    MasterDevelopmentRoster *save = Pes6SaveData_GetBlockE970();
    u16 i;
    if (!save)
        return;
    for (i = 0; i < LEAGUE_TRANSFER_SLOTS; ++i) {
        if (save->rows[i].player == 0) {
            func_00AF6B00((u8)i, player);
            if (update == 1)
                func_00B1CC10(func_00225820());
            func_00AFF3C0();
            return;
        }
    }
}
