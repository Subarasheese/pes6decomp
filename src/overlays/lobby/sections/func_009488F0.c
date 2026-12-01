/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_contact_detail.h"

char *func_009488F0(NetlibContactDetail *detail) {
    if (!detail) {
        return 0;
    } else {
        if (detail->secondText[0] == 0)
            return 0;
        return detail->secondText;
    }
}
