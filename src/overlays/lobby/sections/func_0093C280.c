/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_contact_detail.h"

extern char *func_009488F0(NetlibContactDetail *detail);
extern u8 *func_00948C00(void);
char *func_0093C280(void) {
    return func_009488F0((NetlibContactDetail *)func_00948C00());
}
