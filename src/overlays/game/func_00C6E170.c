/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_card_panel.h"

extern s32 func_002D5410(void);

void func_00C6E170(void)
{
    func_00C6E700(func_002D5410());
    func_001C48E8(D_00CCBBC0, 0, sizeof(MatchCardPanel));
    D_003EA810 = D_00CCBBC0;
    D_00CCBBC0[0].group = func_00C6E6F0(0);
    func_00C88EC0(0x1c, func_00C6E140, func_00C6E100);
    func_00C88DD0(0x1c, func_00C6DE10, func_00C6DE70);
}
