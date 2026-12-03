/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/property_record.h"

extern void *func_00BC0A38(u32 size);

HttpsPropertyRecord *func_00BBFD50(void)
{
    HttpsPropertyRecord *record = func_00BC0A38(sizeof(*record));

    if (!record)
        return 0;
    func_001C48E8(record, 0, sizeof(*record));
    record->flags = 1;
    return record;
}
