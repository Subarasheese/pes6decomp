/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL d2i_ASN1_TYPE, adapted from SSLeay 0.9.1b, crypto/asn1/a_type.c.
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
extern ASN1_TYPE *func_00BA0A58(void);
extern void func_00BA0AB0(ASN1_TYPE *value);
extern void func_00BA0B60(ASN1_TYPE *value);
extern ASN1_STRING *func_00B9F608(void);
extern int func_00B9F528(ASN1_STRING *string, unsigned char *data, int length);
extern ASN1_STRING *func_00B9DD38(ASN1_STRING **out, unsigned char **input, long length);
extern ASN1_STRING *func_00B9CC38(ASN1_STRING **out, unsigned char **input, long length);
extern ASN1_STRING *func_00BA00F8(ASN1_STRING **out, unsigned char **input, long length);
extern ASN1_OBJECT *func_00B9E720(ASN1_OBJECT **out, unsigned char **input, long length);
extern ASN1_STRING *func_00B9EA20(ASN1_STRING **out, unsigned char **input, long length);
extern ASN1_STRING *func_00B9CF68(ASN1_STRING **out, unsigned char **input, long length, int types);
extern ASN1_STRING *func_00B9EBE8(ASN1_STRING **out, unsigned char **input, long length);

ASN1_TYPE *func_00BA0730(ASN1_TYPE **out, unsigned char **input, long length) {
    ASN1_TYPE *ret = 0;
    unsigned char *q, *p, *end;
    int info, tag, tagClass;
    long len;

    if (!out || !*out) {
        ret = func_00BA0A58();
        if (!ret)
            goto error;
    } else {
        ret = *out;
    }
    p = *input;
    q = p;
    end = p + length;
    info = func_00B9EFB0(&q, &len, &tag, &tagClass, length);
    if (info & 0x80)
        goto error;

    func_00BA0B60(ret);
    switch (tag) {
    case 5:
        p = q;
        ret->value.ptr = 0;
        break;
    case 2:
        ret->value.integer = func_00B9DD38(0, &p, end - p);
        if (!ret->value.integer)
            goto error;
        break;
    case 3:
        ret->value.bit_string = func_00B9CC38(0, &p, end - p);
        if (!ret->value.bit_string)
            goto error;
        break;
    case 4:
        ret->value.octet_string = func_00BA00F8(0, &p, end - p);
        if (!ret->value.octet_string)
            goto error;
        break;
    case 6:
        ret->value.object = func_00B9E720(0, &p, end - p);
        if (!ret->value.object)
            goto error;
        break;
    case 19:
        ret->value.printablestring = func_00B9EA20(0, &p, end - p);
        if (!ret->value.printablestring)
            goto error;
        break;
    case 20:
        ret->value.t61string = func_00B9CF68(0, &p, end - p, 0x4);
        if (!ret->value.t61string)
            goto error;
        break;
    case 22:
        ret->value.ia5string = func_00B9CF68(0, &p, end - p, 0x10);
        if (!ret->value.ia5string)
            goto error;
        break;
    case 27:
        ret->value.generalstring = func_00B9CF68(0, &p, end - p, 0x80);
        if (!ret->value.generalstring)
            goto error;
        break;
    case 28:
        ret->value.universalstring = func_00B9CF68(0, &p, end - p, 0x100);
        if (!ret->value.universalstring)
            goto error;
        break;
    case 30:
        ret->value.bmpstring = func_00B9CF68(0, &p, end - p, 0x800);
        if (!ret->value.bmpstring)
            goto error;
        break;
    case 23:
        ret->value.utctime = func_00B9EBE8(0, &p, end - p);
        if (!ret->value.utctime)
            goto error;
        break;
    case 17:
    case 16:
        if (len > end - p) {
            func_00BB3380(13, 133, 137, 0, 0);
            goto error;
        }
        ret->value.set = func_00B9F608();
        if (!ret->value.set)
            goto error;
        ret->value.set->type = tag;
        len += q - p;
        if (!func_00B9F528(ret->value.set, p, (int)len))
            goto error;
        p += len;
        break;
    default:
        func_00BB3380(13, 133, 106, 0, 0);
        goto error;
    }
    ret->type = tag;
    if (out)
        *out = ret;
    *input = p;
    return ret;

error:
    if (ret && (!out || *out != ret))
        func_00BA0AB0(ret);
    return 0;
}
