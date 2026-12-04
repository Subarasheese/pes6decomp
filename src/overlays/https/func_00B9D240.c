/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL d2i_ASN1_bytes, adapted from SSLeay 0.9.1b, crypto/asn1/a_bytes.c.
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

#include "pes6/https/ssleay_091b_types.h"

extern int func_00B9EFB0(unsigned char **cursor, long *length, int *tag, int *tagClass, long available);
extern void func_00BB3380(int library, int function, int reason, char *file, int line);
extern void *func_00BC0A38(size_t size);
extern void func_00BC0A88(void *block);
extern void *memcpy(void *dest, const void *source, size_t size);
extern void func_00B9F690(ASN1_STRING *string);
extern ASN1_STRING *func_00B9F608(void);
typedef struct asn1_ctx_st {
    unsigned char *p;
    int eos, error, inf, tag, xclass;
    long slen;
    unsigned char *max, *q, **pp;
    int line;
} ASN1_CTX;

extern int func_00B9D490(ASN1_STRING *string, ASN1_CTX *ctx);

ASN1_STRING *func_00B9D240(ASN1_STRING **out, unsigned char **input, long length, int expectedTag,
                           int expectedClass) {
    ASN1_STRING *ret = 0;
    unsigned char *p, *data;
    long len;
    int info, tag, tagClass;
    int reason = 0;

    if (!out || !*out) {
        ret = func_00B9F608();
        if (!ret)
            return 0;
    } else {
        ret = *out;
    }
    p = *input;
    info = func_00B9EFB0(&p, &len, &tag, &tagClass, length);
    if ((info & 0x80) || len > length - (p - *input)) {
        reason = 101;
        goto error;
    }
    if (tag != expectedTag) {
        reason = 149;
        goto error;
    }
    if (info & 0x20) {
        ASN1_CTX c;
        c.pp = input;
        c.p = p;
        c.inf = info;
        c.slen = len;
        c.tag = expectedTag;
        c.xclass = expectedClass;
        c.max = length == 0 ? 0 : p + length;
        if (!func_00B9D490(ret, &c))
            goto error;
        p = c.p;
    } else {
        if (len) {
            if ((unsigned int)ret->length < len + 1 || !ret->data) {
                if (ret->data)
                    func_00BC0A88(ret->data);
                data = func_00BC0A38((int)len + 1);
                if (!data) {
                    reason = 33;
                    goto error;
                }
            } else {
                data = ret->data;
            }
            memcpy(data, p, (int)len);
            data[len] = 0;
            p += len;
        } else {
            data = 0;
            if (ret->data)
                func_00BC0A88(ret->data);
        }
        ret->length = (int)len;
        ret->data = data;
        ret->type = expectedTag;
    }
    if (out)
        *out = ret;
    *input = p;
    return ret;

error:
    if (ret && (!out || *out != ret))
        func_00B9F690(ret);
    func_00BB3380(13, 126, reason, 0, 0);
    return 0;
}
