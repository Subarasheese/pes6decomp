/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/memory_card_record.h"

s32 func_0064E320(const MemoryCardRecord *record)
{
    s32 n = 0;
    u32 sum;
    const u8 *data;
    u32 i;

    do {
        sum = 0;
        data = record->payload;
        i = 0;
        do {
            sum += *data++;
            i++;
        } while (i < sizeof(record->payload));
        if (record->checksum != sum)
            return 0;
        n++;
        record++;
    } while (n < 20);
    return 1;
}
