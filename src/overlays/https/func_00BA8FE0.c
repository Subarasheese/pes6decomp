/* compiler: ee-gcc-2.9-G0 */
/* Adapted from SSLeay 0.9.0b, crypto/bn/bn_mulw.c (bn_div64).
 * licence: ssleay (see THIRD_PARTY.md) */
/* Copyright (C) 1995-1998 Eric Young (eay@cryptsoft.com)
 * All rights reserved.
 *
 * This package is an SSL implementation written
 * by Eric Young (eay@cryptsoft.com).
 * The implementation was written so as to conform with Netscapes SSL.
 *
 * This library is free for commercial and non-commercial use as long as
 * the following conditions are aheared to.  The following conditions
 * apply to all code found in this distribution, be it the RC4, RSA,
 * lhash, DES, etc., code; not just the SSL code.  The SSL documentation
 * included with this distribution is covered by the same copyright terms
 * except that the holder is Tim Hudson (tjh@cryptsoft.com).
 *
 * Copyright remains Eric Young's, and as such any Copyright notices in
 * the code are not to be removed.
 * If this package is used in a product, Eric Young should be given attribution
 * as the author of the parts of the library used.
 * This can be in the form of a textual message at program startup or
 * in documentation (online or textual) provided with the package.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 * 3. All advertising materials mentioning features or use of this software
 *    must display the following acknowledgement:
 *    "This product includes cryptographic software written by
 *     Eric Young (eay@cryptsoft.com)"
 *    The word 'cryptographic' can be left out if the rouines from the library
 *    being used are not cryptographic related :-).
 * 4. If you include any Windows specific code (or a derivative thereof) from
 *    the apps directory (application code) you must include an acknowledgement:
 *    "This product includes software written by Tim Hudson (tjh@cryptsoft.com)"
 *
 * THIS SOFTWARE IS PROVIDED BY ERIC YOUNG ``AS IS'' AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE AUTHOR OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS
 * OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
 * LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
 * OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF
 * SUCH DAMAGE.
 *
 * The licence and distribution terms for any publically available version or
 * derivative of this code cannot be changed.  i.e. this code cannot simply be
 * copied and put under another distribution licence
 * [including the GNU Public Licence.]
 */
#include "pes6/https/bignum.h"

unsigned long func_00BA8FE0(unsigned long high, unsigned long low, unsigned long divisor) {
    unsigned long divisorHigh, divisorLow, quotient, result = 0, productHigh, productLow, diff;
    int shift, count = 2;
    if (!divisor)
        return ~0UL;
    shift = func_00BA4188(divisor);
    if (shift != 64 && high > (1UL << shift))
        return 0;
    shift = 64 - shift;
    if (high >= divisor)
        high -= divisor;
    if (shift) {
        divisor <<= shift;
        high = (high << shift) | (low >> (64 - shift));
        low <<= shift;
    }
    divisorHigh = (divisor & 0xffffffff00000000UL) >> 32;
    divisorLow = divisor & 0xffffffffUL;
    for (;;) {
        if ((high >> 32) == divisorHigh)
            quotient = 0xffffffffUL;
        else
            quotient = high / divisorHigh;
        for (;;) {
            diff = high - quotient * divisorHigh;
            if ((diff & 0xffffffff00000000UL) || divisorLow * quotient <= ((diff << 32) + ((low >> 32) & 0xffffffffUL)))
                break;
            quotient--;
        }
        productHigh = quotient * divisorHigh;
        productLow = quotient * divisorLow;
        diff = productLow >> 32;
        productLow = (productLow & 0xffffffffUL) << 32;
        productHigh += diff;
        if (low < productLow)
            productHigh++;
        low -= productLow;
        if (high < productHigh) {
            high += divisor;
            quotient--;
        }
        high -= productHigh;
        if (--count == 0)
            break;
        result = (quotient & 0xffffffffUL) << 32;
        high = (high << 32) | (low >> 32);
        low = (low & 0xffffffffUL) << 32;
    }
    return result | quotient;
}
