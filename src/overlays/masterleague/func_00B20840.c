/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_rounds.h"
#include "pes6/league_slot_count.h"
#include "pes6/master_team_entries.h"
#include "pes6/master_transfer_directory.h"
extern void func_00995690(void), func_00B1CDD0(void), func_00939470(void), func_00939220(void),
    func_009762D0(void), func_00999AE0(void), func_00AFF3C0(void);
extern void func_00B1CC10(u8 club), func_00B1CF90(s32 remove), func_009614A0(s32 value);
extern s32 func_00229870(void);
static inline u16 listedTransferPlayer(u8 team, u8 slot) {
    MasterTeamEntries *save;
    if (team >= 72)
        return 0;
    if (slot >= 16)
        return 0;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    return save->clubs[team][slot];
}
void func_00B20840(void) {
    u8 *options = func_00229DF0();
    s32 i, j;
    u8 controlled;
    if (!options)
        return;
    if ((s32)(func_0099B570(4) & 255U) == func_00229870())
        func_00995690();
    func_00B1CF90(1);
    func_00B1CDD0();
    for (i = 0; i < 72; ++i)
        func_00B1CC10((u8)i);
    for (i = 0; i < 72; ++i)
        func_00B1BC00((u8)i);
    func_00B1D610();
    func_00B1CF90(0);
    func_00939470();
    func_00939220();
    controlled = func_00225820();
    for (j = 0; j < 16; ++j) {
        u16 player = (u8)j;
        player = listedTransferPlayer(controlled, (u8)player);
        if ((controlled & 255U) != (func_00938F10(player) & 255U))
            func_00B1B4F0(11, controlled, player, 0);
    }
    for (i = 0; i < 72; ++i)
        func_00B1BC00((u8)i);
    func_00B1D610();
    func_009762D0();
    if (func_0099B6E0(4, options[3]) == 1)
        func_009614A0(1);
    func_00999AE0();
    func_00AFF3C0();
}
