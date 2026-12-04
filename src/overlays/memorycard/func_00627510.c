/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern s32 func_00624750(u16 team);
s32 func_00627510(u16 team) {
    if ((u16)team == 0xffff)
        return 0;
    return (func_00624750(team) != 0) ^ 1;
}
