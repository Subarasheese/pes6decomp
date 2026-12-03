/* compiler: mwcc-3.0.1b210 */
#include "pes6/stadium_catalog.h"

s32 func_00BF62A0(s32 stadium) {
    s32 i;
    for (i = 0; i < 37; i++) {
        if (stadium == Pes6StadiumTable[i].id)
            return Pes6StadiumTable[i].textureKey;
    }
    return Pes6StadiumTable[0].textureKey;
}
