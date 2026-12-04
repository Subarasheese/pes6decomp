/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_event_panel.h"

extern s32 func_002D5410(void);
extern void func_00C94390(u32 mode);
extern u32 func_00C94380(void), func_00C94370(void), func_00C94360(void),
    func_00C94350(void), func_00C94340(void);

void func_00C7D8B0(void)
{
    s32 mode = func_002D5410();
    D_003EA864 = 0;
    func_001C48E8(&D_00CCBFE0[D_003EA864], 0, sizeof(MatchPlayerEventPanel));
    D_003EA868[D_003EA864] = &D_00CCBFE0[D_003EA864];
    func_00C94390(mode);
    D_00CCBFE0[D_003EA864].groups = func_00C943A0();
    D_00CCBFE0[D_003EA864].widgetIds[0] = func_00C94380();
    D_00CCBFE0[D_003EA864].widgetIds[1] = func_00C94370();
    D_00CCBFE0[D_003EA864].widgetIds[2] = func_00C94360();
    D_00CCBFE0[D_003EA864].widgetIds[3] = func_00C94350();
    D_00CCBFE0[D_003EA864].widgetIds[4] = func_00C94340();
    func_00C88EC0(2, func_00C7D880, func_00C7D7E0);
    func_00C88DD0(2, func_00C7D750, 0);
}
