/* compiler: ee-gcc-2.96 */
#include "pes6/https/multiprecision.h"

extern void func_00BF5CE8(void *destination, const void *source, s32 bytes);

s32 func_00BF2048(s32 count, HttpsMagnitude *number) {
    number->length -= count;
    if (number->length > 0) {
        func_00BF5CE8(number->digits, number->digits + count, number->length * 8);
        return 0;
    } else {
        number->length = 1;
        number->digits[0] = 0;
        return 0;
    }
}
