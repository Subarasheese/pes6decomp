/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_contact_detail.h"

char *func_00948950(NetlibContactDetail *detail) {
    if (!detail) {
        return 0;
    } else {
        if (detail->second[0] == 0)
            return 0;
        return detail->second;
    }
}
