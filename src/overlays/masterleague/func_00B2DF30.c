/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_club_player_slots.h"
#include "pes6/master_transfer_values.h"
extern s32 func_0099B4B0(void), func_002383D0(u8 team), func_00B2BE50(u8 team, u16 player);
extern u8 func_00B2A6D0(u16 player), func_00937F90(u16 player), func_00B03CE0(u8 team);
extern u8 func_00B01400(u8 team);
extern u8 *func_0093B550(u16 player);
extern void func_00B1B4F0(s32 mode, u8 team, u16 player, s32 extra);
typedef struct {
    u8 reserved;
    u8 : 2, elapsed : 6;
} MasterContractStatus;
void func_00B2DF30(void) {
    MasterTeamEntries *save;
    u16 player;
    u8 special, slot, weight;
    u8 team;
    u8 other;
    s32 rank;
    s16 chance;
    const MasterContractStatus *contract;
    if (func_0099B4B0() == 1)
        return;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    team = func_00225820();
    special = func_002383D0(team);
    for (slot = 0; slot < MASTER_CLUB_SLOTS; ++slot) {
        player = save->clubs[team][slot];
        if (!player)
            continue;
        if ((u8)func_00B2A6D0(player) != 0)
            continue;
        contract = (const MasterContractStatus *)func_0093B550(player);
        if (!contract)
            continue;
        if ((s32)contract->elapsed <= 1)
            continue;
        if (!special) {
            other = Pes6Random_Below(64);
            rank = func_00B01400(team) & 255U;
            if (func_00B01400(other) < rank && func_00B01400(other) < 15)
                continue;
        } else
            other = 64 + (u16)Pes6Random_Below(8);
        if (team == other || func_00B2BE50(other, player) == 0)
            continue;
        weight = func_00937F90(player) / 12;
        chance = weight * (32 - func_00B03CE0(other));
        if (chance >= (u16)Pes6Random_Below(100))
            func_00B1B4F0(5, other, player, 0);
    }
}
