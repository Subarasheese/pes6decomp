/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_quick_session.h"


extern u32 func_00828160(void);
extern s32 func_009F73A0(s32 member, s32 index, u32 player, s32 enabled);

s32 func_009F7360(s32 member) {
    return func_009F73A0(member, 0, func_00828160(), 1);
}
