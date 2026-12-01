/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x68];
    s32 ids[32];
    s32 values[32];
} TrainingSelection;

extern TrainingSelection *D_003E7E28;

s32 func_00CE8AE0(s32 id) {
    s32 i;
    for (i = 0; i < 32; ++i) {
        if (D_003E7E28->ids[i] == id)
            return 1;
    }
    return 0;
}
