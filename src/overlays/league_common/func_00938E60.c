/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_player_contract.h"
#include "pes6/saved_roster.h"
void func_00938E60(u8 team, u8 slot, u8 state, u8 years, u16 salary) {
    MasterPlayerContract *terms = (MasterPlayerContract *)func_00223C10(team, slot);
    if (terms) {
        terms->state = state;
        terms->remainingYears = terms->years = years;
        terms->initialSalary = salary;
        terms->salary = salary;
    }
}
