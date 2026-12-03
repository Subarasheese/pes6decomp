/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/memory_card_record.h"

void func_0064E380(MemoryCardRecord *record)
{
    const u8 *data = record->payload;
    u32 i;

    record->checksum = 0;
    for (i = 0; i < sizeof(record->payload); i++)
        record->checksum += *data++;
}
