/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_choice_setup.h"
extern s32 func_00B55790(s32 active, u8 category);
s32 func_00B55710(s32 active) {
    return func_00B55790(active, masterLeagueChoiceCategory());
}
