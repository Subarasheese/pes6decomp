/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_time.h"

extern void *func_00BF5C98(void *dst, s32 value, u32 size);
extern s32 func_00BEA9A0(HttpsAsnTime *value);

s32 func_00BEA128(u8 *encoded, u32 *length, HttpsAsnTime *value)
{
    s32 status;
    u32 size;

    func_00BF5C98(encoded, 0, 26);
    status = func_00BEA9A0(value);
    if (status)
        return status;
    encoded[0] = '0' + value->year / 1000;
    encoded[1] = '0' + value->year % 1000 / 100;
    encoded[2] = '0' + value->year % 100 / 10;
    encoded[3] = '0' + value->year % 10;
    encoded[4] = '0' + value->month / 10;
    encoded[5] = '0' + value->month % 10;
    encoded[6] = '0' + value->day / 10;
    encoded[7] = '0' + value->day % 10;
    encoded[8] = '0' + value->hour / 10;
    encoded[9] = '0' + value->hour % 10;
    encoded[10] = '0' + value->minute / 10;
    encoded[11] = '0' + value->minute % 10;
    encoded[12] = '0' + value->second / 10;
    encoded[13] = '0' + value->second % 10;
    size = 14;
    if (value->microsecond) {
        encoded[14] = '.';
        encoded[15] = '0' + value->microsecond / 100000;
        encoded[16] = '0' + value->microsecond % 100000 / 10000;
        encoded[17] = '0' + value->microsecond % 10000 / 1000;
        encoded[18] = '0' + value->microsecond % 1000 / 100;
        encoded[19] = '0' + value->microsecond % 100 / 10;
        encoded[20] = '0' + value->microsecond % 10;
        size = 21;
        while (encoded[size - 1] == '0')
            --size;
    }
    encoded[size++] = 'Z';
    *length = size;
    return 0;
}
