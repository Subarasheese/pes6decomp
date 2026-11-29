/* compiler: mwcc-3.0.1b210 */
#include "pes6/result_list_rows.h"

s32 func_008F8430(s32 list, s32 index) {
    ResultListRow *rows = D_00921C58[(u8)list];

    if (!rows)
        return 0;
    return rows[(u8)index].fields[0];
}
