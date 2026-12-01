/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u8 reserved00[0x1ca];
    u8 level;
} TrainingEntry;

extern s32 func_00BBB780(s16 threshold);

s32 func_009041F0(const TrainingEntry *entry) {
    if (entry->level >= 2 && (func_00BBB780(entry->level + 20) & 0xff))
        return 1;
    return 0;
}
