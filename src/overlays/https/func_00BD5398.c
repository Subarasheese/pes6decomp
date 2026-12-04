/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL DSA_verify, adapted from SSLeay 0.9.1b, crypto/dsa/dsa_vrf.c. See THIRD_PARTY.md. */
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
#include "pes6/https/montgomery_state.h"

typedef struct {
    unsigned char *p;
    int eos, error, inf, tag, xclass;
    long slen;
    unsigned char *max, *q, **pp;
    int line;
} ASN1_CTX;

extern BN_CTX *func_00BA44D8(void);
extern void func_00BA4558(BN_CTX *ctx);
extern void func_00BA4480(BIGNUM *number);
extern void func_00BA4338(BIGNUM *number);
extern BIGNUM *func_00BA4890(const unsigned char *bytes, int length, BIGNUM *out);
extern BIGNUM *func_00BA3E40(BIGNUM *out, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern int func_00BA8BA8(BIGNUM *out, const BIGNUM *a, const BIGNUM *b, const BIGNUM *n, BN_CTX *ctx);
extern int func_00BA7608(BIGNUM *out, const BIGNUM *a, const BIGNUM *p, const BIGNUM *b,
                         const BIGNUM *q, const BIGNUM *m, BN_CTX *ctx, BN_MONT_CTX *mont);
extern int func_00BA3E08(BIGNUM *out, const BIGNUM *a, const BIGNUM *n, BN_CTX *ctx);
extern int func_00BA4A70(const BIGNUM *a, const BIGNUM *b);
extern BN_MONT_CTX *func_00BA5600(void);
extern int func_00BA8C68(BN_MONT_CTX *mont, const BIGNUM *p, BN_CTX *ctx);
extern int func_00B9F450(ASN1_CTX *c, long *length);
extern int func_00B9F3D0(ASN1_CTX *c);
extern ASN1_STRING *func_00B9DD38(ASN1_STRING **out, unsigned char **in, long length);
extern void func_00B9F690(ASN1_STRING *value);
extern void func_00BB3380(int library, int function, int reason, char *file, int line);

int func_00BD5398(int type, const unsigned char *digest, unsigned int digestLength,
                  const unsigned char *signature, unsigned int signatureLength, void *opaqueKey) {
    DSA *key = opaqueKey;
    long length = (int)signatureLength;
    ASN1_CTX c;
    BN_CTX *ctx;
    BIGNUM u1, u2, r, v;
    ASN1_STRING *integer = 0;
    BN_MONT_CTX *mont;
    int result = 0;

    (void)type;
    ctx = func_00BA44D8();
    if (!ctx)
        goto asnError;
    func_00BA4480(&u1);
    func_00BA4480(&u2);
    func_00BA4480(&r);
    func_00BA4480(&v);

    c.p = (unsigned char *)signature;
    c.max = length ? c.p + length : 0;
    if (!func_00B9F450(&c, &length)) {
        c.line = 57;
        goto asnError;
    }
    c.q = c.p;
    if (!func_00B9DD38(&integer, &c.p, c.slen)) {
        c.line = 58;
        goto asnError;
    }
    c.slen -= c.p - c.q;
    if (!func_00BA4890(integer->data, integer->length, &r))
        goto bnError;
    c.q = c.p;
    if (!func_00B9DD38(&integer, &c.p, c.slen)) {
        c.line = 61;
        goto asnError;
    }
    c.slen -= c.p - c.q;
    if (!func_00BA4890(integer->data, integer->length, &u1))
        goto bnError;
    if (!func_00B9F3D0(&c))
        goto asnError;
    if (!key->method_mont_p && (key->flags & 1)) {
        key->method_mont_p = (char *)func_00BA5600();
        if (key->method_mont_p && !func_00BA8C68((BN_MONT_CTX *)key->method_mont_p, key->p, ctx))
            goto asnError;
    }
    mont = (BN_MONT_CTX *)key->method_mont_p;
    if (!func_00BA3E40(&u2, &u1, key->q, ctx))
        goto bnError;
    if (!func_00BA4890(digest, digestLength, &u1))
        goto bnError;
    if (!func_00BA8BA8(&u1, &u1, &u2, key->q, ctx))
        goto bnError;
    if (!func_00BA8BA8(&u2, &r, &u2, key->q, ctx))
        goto bnError;
    if (!func_00BA7608(&v, key->g, &u1, key->pub_key, &u2, key->p, ctx, mont))
        goto bnError;
    if (!func_00BA3E08(&u1, &v, key->q, ctx))
        goto bnError;
    result = func_00BA4A70(&u1, &r) == 0;
    goto done;

asnError:
    func_00BB3380(10, 108, c.error, 0, 0);
    goto done;
bnError:
    func_00BB3380(10, 108, 0x803, 0, 0);
done:
    if (integer)
        func_00B9F690(integer);
    func_00BA4338(&r);
    func_00BA4338(&u1);
    func_00BA4338(&u2);
    func_00BA4338(&v);
    if (ctx)
        func_00BA4558(ctx);
    return result;
}
