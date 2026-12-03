/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_transfer_values.h"

#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern u8 func_00938040(u16 player);

s32 func_00B19C50(u8 team, s32 slot, u16 player) {
    LeagueTransferSlot *entry = func_00994C60(team, (u16)slot);
    const Pes6EditPlayerParams *params = func_00970870(player);
    u8 type;
    u32 value;
    u8 age;
    if (!entry)
        return 0;
    /* The retail setter tests this field twice before replacing the player. */
    if (entry->player != 0 && entry->player == 0)
        return 0;
    if (!params)
        return 0;
    entry->player = player;
    entry->flags.operation.action = 2;
    entry->flags.status.detail = 1;
    entry->fee = 0;
    type = func_00938040(player);
    value = (u16)func_00B05280(player);
    if ((u8)type == 3 && func_00B044D0(team, player) == 1) {
        entry->offer = scaledTransferValue(value, 1.1f);
        entry->years = 5;
    } else if (func_00B04420(team, player) < 2) {
        entry->offer = scaledTransferValue(value, 1.1f);
        entry->years = (u16)Pes6Random_Below(3) + 2;
    } else {
        entry->offer = (u16)((f32)(u32)value * ((80.0f + (f32)(u32)Pes6Random_Below(30)) / 100.0f));
        entry->years = (u16)Pes6Random_Below(3) + 1;
    }
    if (entry->offer == 0)
        entry->offer = 1;
    if (entry->offer > 5000)
        entry->offer = 5000;
    age = func_00B02A20(player);
    if (age >= 35)
        entry->years = 1;
    else if ((u8)team == func_00225820())
        entry->years = func_00B04FA0(team, player);
    else if (age + entry->years >= 36)
        entry->years = 36 - age;
    entry->otherPlayer = 0;
    return 1;
}
