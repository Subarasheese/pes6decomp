/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_registration.h"
#include "pes6/master_league_team_selection.h"
#include "pes6/league_fixture_schedule.h"
extern s32 func_00226710(void);

static inline u8 salaryCompetition(const u8 *options) {
    if (options[7] == 0) {
        switch (options[6]) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 0;
        }
    } else
        return 4;
}
static inline s32 salaryInstallment(s32 salary, s32 rounds) {
    return salary / rounds + (salary % rounds > 0);
}
void func_00B18990(u8 team, u8 slot) {
    u8 controlled = func_00225820();
    MasterLeagueTeamSelection *menu = func_00994760();
    u8 *options = func_00229DF0();
    MasterPlayerContract *terms;
    LeagueScheduleStage *stage;
    s32 pay;
    u8 which;
    if ((u8)func_00226710() != 0x1c && (u8)func_00226710() != 0x20)
        return;
    if ((s32)(team & 255U) >= LEAGUE_TRANSFER_CLUBS)
        return;
    if ((s32)(slot & 255U) >= SAVED_SQUAD_SIZE)
        return;
    if (!options)
        return;
    if (!menu)
        return;
    terms = (MasterPlayerContract *)func_00223C10(team, slot);
    if (!terms)
        return;
    if (!(func_00224D90(team, slot) & 65535U))
        return;
    switch (terms->state) {
    case 8:
    case 9:
    case 10:
        break;
    default:
        return;
    }
    pay = terms->initialSalary;
    if (!pay)
        return;
    which = salaryCompetition(options);
    stage = Pes6SaveData_GetEntry7980((u8)which);
    if (!stage)
        return;
    pay = stage->day == stage->rounds ? pay : salaryInstallment(pay, stage->rounds - stage->day);
    terms->initialSalary -= (u16)pay;
    func_00B22420(team, -pay);
    if ((controlled & 255U) == (team & 255U))
        menu->installments += pay;
}
