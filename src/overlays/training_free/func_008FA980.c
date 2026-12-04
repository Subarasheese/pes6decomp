/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    s32 count;
    u8 reserved24[0x108 - 0x24];
    s32 entries[];
} FreeTrainingSelection;

extern FreeTrainingSelection *D_003EA6C0;

s32 func_008FA980(s32 id)
{
    s32 i;
    s32 *count;
    FreeTrainingSelection *selection;
    selection = D_003EA6C0;
    i = 0;
    count = &selection->count;
    if (selection->count > 0) {
        do {
            if (selection->entries[i] == id)
                return i;
            ++i;
        } while (i < *count);
    }
    return -1;
}
