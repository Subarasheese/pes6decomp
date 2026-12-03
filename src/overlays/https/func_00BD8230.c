/* compiler: ee-gcc-2.9-G0 */
/* PAL SSL_CIPHER_description, derived from SSLeay ssl/ssl_ciph.c. See THIRD_PARTY.md. */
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
#include "types.h"
#include "pes6/https/ssleay_091b_types.h"
#include "pes6/https/ssl_cipher_flags.h"

extern s32 sprintf(char *buffer, const char *format, ...);
extern char *func_001C7F58(char *destination, const char *source);
extern void *func_00BC0A38(u32 size);
extern void func_00BB3380(s32 library, s32 function, s32 reason, const char *file, s32 line);

const char *D_00C40484 = "%-23s %s Kx=%-8s Au=%-4s Enc=%-9s Mac=%-4s%s";
extern const char D_00C4DE78[]; /* SSLv2 */
extern const char D_00C4DE70[]; /* SSLv3 */
extern const char D_00C4DEA0[]; /* RSA */
extern const char D_00C4DF38[]; /* DH */
extern const char D_00C4DF00[]; /* DSS */
extern const char D_00C4DEF8[]; /* DES */
extern const char D_00C4DEF0[]; /* 3DES */
extern const char D_00C4DEE8[]; /* RC4 */
extern const char D_00C4DEE0[]; /* RC2 */
extern const char D_00C4DED8[]; /* IDEA */
extern const char D_00C4DEC0[]; /* MD5 */
extern const char D_00C4DEB8[]; /* SHA1 */

char *func_00BD8230(SSL_CIPHER *cipher, char *buffer, int length) {
    unsigned long algorithms = cipher->algorithms;
    unsigned long options = cipher->algorithm2;
    int isExport = (algorithms & SSL_EXP) != 0;
    const char *version, *exportLabel, *exchange, *auth, *encryption, *mac;
    char encText[16], exchangeText[32];
    int bits;

    exportLabel = isExport ? " export" : "";
    if (algorithms & SSL_SSLV2)
        version = D_00C4DE78;
    else if (algorithms & SSL_SSLV3)
        version = D_00C4DE70;
    else
        version = "unknown";

    switch (algorithms & SSL_MKEY_MASK) {
    case SSL_kRSA:
        if (isExport) {
            sprintf(exchangeText, "RSA(%d)", (int)(options & 0xff00));
            exchange = exchangeText;
        } else {
            exchange = D_00C4DEA0;
        }
        break;
    case SSL_kDHr:
        exchange = "DH/RSA";
        break;
    case SSL_kDHd:
        exchange = "DH/DSS";
        break;
    case SSL_kFZA:
        exchange = "Fortezza";
        break;
    case SSL_kEDH:
        if (isExport) {
            sprintf(exchangeText, "DSA(%d)", (int)(options & 0xff00));
            exchange = exchangeText;
        } else {
            exchange = D_00C4DF38;
        }
        break;
    default:
        exchange = "unknown";
    }

    switch (algorithms & SSL_AUTH_MASK) {
    case SSL_aRSA:
        auth = D_00C4DEA0;
        break;
    case SSL_aDSS:
        auth = D_00C4DF00;
        break;
    case SSL_aDH:
        auth = D_00C4DF38;
        break;
    case SSL_aFZA:
    case SSL_aNULL:
        auth = "None";
        break;
    default:
        auth = "unknown";
    }

    bits = (int)(options & 0xff) * 8;
    switch (algorithms & SSL_ENC_MASK) {
    case SSL_DES:
        if (!bits || bits > 56)
            bits = 56;
        encryption = D_00C4DEF8;
        break;
    case SSL_3DES:
        if (!bits)
            bits = 168;
        encryption = D_00C4DEF0;
        break;
    case SSL_RC4:
        if (!bits)
            bits = 128;
        encryption = D_00C4DEE8;
        break;
    case SSL_RC2:
        if (!bits)
            bits = 128;
        encryption = D_00C4DEE0;
        break;
    case SSL_IDEA:
        if (!bits)
            bits = 128;
        encryption = D_00C4DED8;
        break;
    case SSL_eFZA:
        bits = -1;
        encryption = "Fortezza";
        break;
    case SSL_eNULL:
        bits = -1;
        encryption = "None";
        break;
    default:
        bits = -1;
        encryption = "unknown";
    }

    switch (algorithms & SSL_MAC_MASK) {
    case SSL_MD5:
        mac = D_00C4DEC0;
        break;
    case SSL_SHA1:
        mac = D_00C4DEB8;
        break;
    default:
        mac = "unknown";
    }

    if (!buffer) {
        buffer = func_00BC0A38(128);
        if (!buffer) {
            func_00BB3380(20, 216, 33, 0, 0);
            return 0;
        }
    } else if (length < 128) {
        func_00BB3380(20, 216, 16, 0, 0);
        return 0;
    }

    if (bits <= 0)
        func_001C7F58(encText, encryption);
    else
        sprintf(encText, "%s(%d)", encryption, bits);
    sprintf(buffer, D_00C40484, cipher->name, version, exchange, auth, encText, mac, exportLabel);
    return buffer;
}
