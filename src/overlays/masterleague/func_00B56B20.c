/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_player_contract.h"
#include "pes6/saved_roster.h"
#include "pes6/saved_player_record.h"
#include "pes6/master_league_match_day.h"
extern s32 Pes6Settings_Get_B04_b5_w1(void), func_00B58EC0(void);
s32 func_00B56B20(void) {
    s32 team, slot;
    u16 own;
    if (!Pes6Settings_Get_B04_b5_w1())
        return 0;
    if (!masterLeagueLastMatchDay())
        return 0;
    if ((s8)func_00B58EC0() == 1)
        return 1;
    own = func_00225680(func_00225820() & 255U) & 65535U;
    for (team = 0; team < LEAGUE_TRANSFER_CLUBS; ++team) {
        u16 other = func_00225680((u8)team) & 65535U;
        if (other == 0xffff)
            continue;
        if (own != 0xffff && other == own)
            continue;
        for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
            u16 id = func_00224BC0((u8)team, (u8)slot) & 65535U;
            if (id) {
                SavedPlayerRecord *record = func_00223E00(id);
                if (record) {
                    const MasterPlayerContract *terms = (const MasterPlayerContract *)func_00223C10(
                        (u8)team, func_002243B0((u8)team, (u8)slot));
                    if (terms && (record->flags06 & 0x3f) == 3 && terms->salary >= 1000)
                        return 1;
                }
            }
        }
    }
    return 0;
}
