/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_list.h"
#include "pes6/league_transfer_roster.h"

extern u8 *func_00228960(void);
extern u8 func_00225820(void);
extern void *func_001C48E8(void *memory, s32 fill, u32 size);

s32 func_00B22CD0(void) {
    s32 count, slot;
    u16 player;
    u32 team;
    if (!func_00228960())
        return 0;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    count = 0;
    team = func_00225820();
    for (player = 1; player <= 0x80b7; ++player) {
        LeagueTransferSlot *entry;
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        if (player >= 0x7020 && player < 0x8000)
            player = 0x8000;
        entry = func_0093B3C0(player);
        if (!entry)
            continue;
        if (team != func_00938F10(player)) {
            for (slot = 0; slot < LEAGUE_TRANSFER_SLOTS; ++slot) {
                LeagueTransferSlot *candidate = func_00994C60(team, slot);
                if (candidate && player == candidate->player)
                    break;
            }
            if (slot == LEAGUE_TRANSFER_SLOTS)
                continue;
        }
        if (entry->flags.status.state != 1 && entry->flags.operation.action != 5) {
            switch (entry->flags.operation.action) {
            case 4:
                break;
            default:
                D_00B8C760[count] = player;
                ++count;
                break;
            }
        }
    }
    return count;
}
