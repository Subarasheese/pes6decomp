/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_00226710(void);
extern u8 Pes6MatchContext_Stadium[];

void func_00935B70(void)
{
    u8 replace = 0;
    if ((u8)func_00226710() == 26 || (u8)func_00226710() == 27)
        replace = 1;
    if ((u8)func_00226710() == 58)
        replace = 1;
    if (replace) {
        if (Pes6MatchContext_Stadium[0] == 1 || Pes6MatchContext_Stadium[0] == 11 ||
            Pes6MatchContext_Stadium[0] == 12 || Pes6MatchContext_Stadium[0] == 13 ||
            Pes6MatchContext_Stadium[0] == 6 || Pes6MatchContext_Stadium[0] == 17)
            Pes6MatchContext_Stadium[0] = 30;
    }
}
