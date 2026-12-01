/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_panel_resources.h"

int func_008FB240(unsigned char a, unsigned char b) {
    int *p = D_00921C88->lists[a];
    if (!p)
        return 0;
    return p[b];
}
