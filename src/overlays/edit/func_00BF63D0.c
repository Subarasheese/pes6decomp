/* compiler: mwcc-3.0.1b210 */
#include "pes6/stadium_catalog.h"

s32 func_00BF63D0(s32 index) {
    if (index >= 36)
        return 0;
    return Pes6StadiumTable[index].capacity;
}
