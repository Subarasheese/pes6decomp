/* compiler: ee-gcc-2.9-nsa-G0 */
#include "pes6/https/bignum.h"

void func_00BA4398(BIGNUM *number, int words) {
    int i;
    if (number->top < words) {
        if (number->max < words)
            func_00BA45C8(number, words);
        for (i = number->top; i < words; i++)
            number->d[i] = 0;
    }
}
