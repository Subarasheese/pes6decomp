/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_contact_detail.h"

extern char *func_00948980(NetlibContactDetail *detail);
extern u8 *func_00948BC0(void);
char *func_0093CBE0(void) {
    return func_00948980((NetlibContactDetail *)func_00948BC0());
}
