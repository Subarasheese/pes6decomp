/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL ASN1_verify, adapted from SSLeay 0.9.1b, crypto/asn1/a_verify.c.
 * See THIRD_PARTY.md. */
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

#include "pes6/https/algorithm_lookup.h"
#include "pes6/https/hmac_state.h"

extern int func_00BBAA30(RcomEvpDigest *ctx, unsigned char *signature, unsigned int size, EVP_PKEY *key);

int func_00BA0C08(int (*encode)(char *, unsigned char **), X509_ALGOR *algorithm, ASN1_STRING *signature,
                  char *data, EVP_PKEY *key) {
    RcomEvpDigest *ctx = 0;
    const EVP_MD *method;
    unsigned char *cursor, *encoded = 0;
    int ret = -1, length;

    method = func_00BB4C10(algorithm->algorithm);
    if (!method) {
        func_00BB3380(13, 121, 141, 0, 0);
        goto done;
    }
    ctx = func_00BB4858();
    if (!ctx)
        goto done;
    length = encode(data, 0);
    encoded = func_00BC0A38(length);
    if (!encoded) {
        func_00BB3380(13, 121, 33, 0, 0);
        goto done;
    }
    cursor = encoded;
    encode(data, &cursor);
    if (!func_00BB1E68(ctx, method))
        goto done;
    func_00BB1F50(ctx, encoded, length);
    func_001C48E8(encoded, 0, length);
    if (func_00BBAA30(ctx, signature->data, signature->length, key) <= 0) {
        func_00BB3380(13, 121, 0x806, 0, 0);
        ret = 0;
        goto done;
    }
    ret = 1;

done:
    if (encoded)
        func_00BC0A88(encoded);
    if (ctx)
        func_00BB48D0(ctx);
    return ret;
}
