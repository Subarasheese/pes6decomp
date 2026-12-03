/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL d2i_ASN1_type_bytes, adapted from SSLeay 0.9.1b, crypto/asn1/a_bytes.c.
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
extern ASN1_STRING *func_00B9CC38(ASN1_STRING **out, unsigned char **input, long length);

enum {
    NumericString = 0x001, PrintableString = 0x002, T61String = 0x004,
    VideotexString = 0x008, IA5String = 0x010, GraphicString = 0x020,
    ISO64String = 0x040, GeneralString = 0x080, UniversalString = 0x100,
    OctetString = 0x200, BitString = 0x400, BMPString = 0x800, UnknownString = 0x1000
};

/* ASN.1 string masks indexed by the encoded tag. */
unsigned long D_00C3BD30[32] = {
    0, 0, 0, BitString, OctetString, 0, 0, UnknownString,
    UnknownString, UnknownString, UnknownString, UnknownString,
    UnknownString, UnknownString, UnknownString, UnknownString,
    0, 0, NumericString, PrintableString, T61String, VideotexString, IA5String, 0,
    0, GraphicString, ISO64String, GeneralString,
    UniversalString, UnknownString, BMPString, UnknownString
};

ASN1_STRING *func_00B9CF68(ASN1_STRING **out, unsigned char **input, long length, int types) {
    ASN1_STRING *ret = 0;
    unsigned char *p, *data;
    long len;
    int info, tag, tagClass;
    int reason = 0;

    p = *input;
    info = func_00B9EFB0(&p, &len, &tag, &tagClass, length);
    if ((info & 0x80) || len > length - (p - *input)) {
        reason = 101;
        goto error;
    }
    if (tag >= 32) {
        reason = 135;
        goto error;
    }
    if (!(D_00C3BD30[tag] & types)) {
        reason = 150;
        goto error;
    }
    if (tag == 3)
        return func_00B9CC38(out, input, length);

    if (!out || !*out) {
        ret = func_00B9F608();
        if (!ret)
            return 0;
    } else {
        ret = *out;
    }
    if (len) {
        data = func_00BC0A38((int)len + 1);
        if (!data) {
            reason = 33;
            goto error;
        }
        memcpy(data, p, (int)len);
        data[len] = 0;
        p += len;
    } else {
        data = 0;
    }
    if (ret->data)
        func_00BC0A88(ret->data);
    ret->length = (int)len;
    ret->data = data;
    ret->type = tag;
    if (out)
        *out = ret;
    *input = p;
    return ret;

error:
    func_00BB3380(13, 134, reason, 0, 0);
    if (ret && (!out || *out != ret))
        func_00B9F690(ret);
    return 0;
}
