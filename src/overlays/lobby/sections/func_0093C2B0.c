/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_contact_detail.h"
extern s8 func_009488D0(const NetlibContactDetail *detail);
extern u8 *func_00948C00(void);
s32 func_0093C2B0(void) {
    return func_009488D0((NetlibContactDetail *)func_00948C00());
}
