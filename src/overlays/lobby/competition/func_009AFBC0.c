/* compiler: mwcc-3.0.1b151 */
#include "pes6/lobby_member_directory.h"

extern s32 func_0093D4B0(void);
extern const s32 D_009FF1A8[], D_009FF1C0[];
const s32 *func_009AFBC0(void) {
    if (func_0093D4B0() != 1)
        return D_009FF1A8;
    return D_009FF1C0;
}
