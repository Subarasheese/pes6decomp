/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_substitution.h"

s8 func_00C22930(void) {
    if (D_003EA764 == 0) {
        return -1;
    }
    return D_003EA764->flags & (1 << SUBST_SELECTED_BIT);
}
