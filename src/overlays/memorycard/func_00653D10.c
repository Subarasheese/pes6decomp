/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/memory_card_record.h"
typedef struct {
    u8 reserved00[0x50c];
    MemoryCardRecord records[20];
} MemoryCardSave;
extern MemoryCardSave *D_0065EF68;

s32 func_00653D10(void)
{
    return func_0064E320(D_0065EF68->records);
}
