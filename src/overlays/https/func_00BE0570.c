/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL d2i_X509_CINF, adapted from crypto/asn1/x_cinf.c and asn1_mac.h
 * in SSLeay 0.9.1b. See THIRD_PARTY.md. */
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

typedef struct asn1_ctx_st {
    unsigned char *p;
    int eos, error, inf, tag, xclass;
    long slen;
    unsigned char *max, *q, **pp;
    int line;
} ASN1_CTX;
typedef struct X509_name_st X509_NAME;
typedef struct x509_cinf_st {
    ASN1_STRING *version, *serialNumber;
    X509_ALGOR *signature;
    X509_NAME *issuer;
    X509_VAL *validity;
    X509_NAME *subject;
    X509_PUBKEY *key;
    ASN1_STRING *issuerUID, *subjectUID;
    STACK *extensions;
} X509_CINF;

extern X509_CINF *func_00BE0B08(void);
extern void func_00BE0BD0(X509_CINF *certificate);
extern int func_00B9F450(ASN1_CTX *ctx, long *length);
extern int func_00B9EFB0(unsigned char **cursor, long *length, int *tag, int *tagClass, long available);
extern ASN1_STRING *func_00B9DD38(ASN1_STRING **value, unsigned char **cursor, long size);
extern ASN1_STRING *func_00B9CC38(ASN1_STRING **value, unsigned char **cursor, long size);
extern X509_ALGOR *func_00BE0020(X509_ALGOR **value, unsigned char **cursor, long size);
extern X509_NAME *func_00B9FC88(X509_NAME **value, unsigned char **cursor, long size);
extern X509_VAL *func_00BE2C38(X509_VAL **value, unsigned char **cursor, long size);
extern X509_PUBKEY *func_00BE2220(X509_PUBKEY **value, unsigned char **cursor, long size);
extern void func_00B9F690(ASN1_STRING *value);
extern char *func_00BD9F08(STACK *stack);
extern X509_EXTENSION *func_00BE1E10(X509_EXTENSION **value, unsigned char **cursor, long size);
extern void func_00BE20F0(X509_EXTENSION *extension);
extern STACK *func_00BA0268(STACK **value, unsigned char **cursor, long size,
                            char *(*decode)(), void (*release)(), int tag, int tagClass);
extern int func_00B9F3D0(ASN1_CTX *ctx);
extern void func_00BB3380(int library, int function, int reason, char *file, int line);
extern void func_00B9F740(unsigned char *start, int offset);

#define READ_FIELD(field, decoder, sourceLine) { \
    c.q = c.p; \
    if (!decoder(&ret->field, &c.p, c.slen)) { \
        c.line = sourceLine; \
        goto error; \
    } \
    c.slen -= c.p - c.q; \
}

#define READ_OPTIONAL_UID(field, tag, sourceLine) { \
    if (c.slen && ((*c.p & ~0x20) == (0x80 | (tag)))) { \
        unsigned char originalTag = *c.p; \
        *c.p = (originalTag & ~0x1f) | 3; \
        READ_FIELD(field, func_00B9CC38, sourceLine); \
        *c.q = originalTag; \
    } \
}

X509_CINF *func_00BE0570(X509_CINF **out, unsigned char **input, long length) {
    int version = 0;
    ASN1_CTX c;
    X509_CINF *ret = 0;

    c.pp = input;
    c.q = *input;
    c.error = 4;
    if (!out || !*out) {
        ret = func_00BE0B08();
        if (!ret) {
            c.line = 59;
            goto error;
        }
    } else {
        ret = *out;
    }
    c.p = *input;
    c.max = length == 0 ? 0 : c.p + length;
    if (!func_00B9F450(&c, &length)) {
        c.line = 62;
        goto error;
    }
    if (*c.p == 0xa0) {
        if (c.slen && *c.p == 0xa0) {
            int info, tag, tagClass;
            long innerLength;
            c.q = c.p;
            info = func_00B9EFB0(&c.p, &innerLength, &tag, &tagClass, c.slen);
            if ((info & 0x80) || innerLength > c.slen - (c.p - c.q)) {
                c.error = 5;
                c.line = 66;
                goto error;
            }
            if (!func_00B9DD38(&ret->version, &c.p, innerLength)) {
                c.line = 66;
                goto error;
            }
            c.slen -= c.p - c.q;
        }
        if (ret->version->data)
            version = ret->version->data[0];
    } else if (ret->version) {
        func_00B9F690(ret->version);
        ret->version = 0;
    }

    READ_FIELD(serialNumber, func_00B9DD38, 78);
    READ_FIELD(signature, func_00BE0020, 79);
    READ_FIELD(issuer, func_00B9FC88, 80);
    READ_FIELD(validity, func_00BE2C38, 81);
    READ_FIELD(subject, func_00B9FC88, 82);
    READ_FIELD(key, func_00BE2220, 83);
    if (version >= 1) {
        if (ret->issuerUID) {
            func_00B9F690(ret->issuerUID);
            ret->issuerUID = 0;
        }
        if (ret->subjectUID) {
            func_00B9F690(ret->subjectUID);
            ret->subjectUID = 0;
        }
        READ_OPTIONAL_UID(issuerUID, 1, 97);
        READ_OPTIONAL_UID(subjectUID, 2, 99);
    }
    if (version >= 2) {
        if (ret->extensions) {
            while (ret->extensions->num)
                func_00BE20F0((X509_EXTENSION *)func_00BD9F08(ret->extensions));
        }
        if (c.slen && *c.p == 0xa3) {
            int info, tag, tagClass;
            long innerLength;
            c.q = c.p;
            info = func_00B9EFB0(&c.p, &innerLength, &tag, &tagClass, c.slen);
            if ((info & 0x80) || innerLength > c.slen - (c.p - c.q)) {
                c.error = 5;
                c.line = 108;
                goto error;
            }
            if (!func_00BA0268(&ret->extensions, &c.p, innerLength, (char *(*)())func_00BE1E10,
                               (void (*)())func_00BE20F0, 16, 0)) {
                c.line = 108;
                goto error;
            }
            c.slen -= c.p - c.q;
        }
    }

    if (!func_00B9F3D0(&c)) {
        c.line = 110;
        goto error;
    }
    *input = c.p;
    if (out)
        *out = ret;
    return ret;

error:
    func_00BB3380(13, 162, c.error, 0, 0);
    func_00B9F740(*input, (int)(c.q - *input));
    if (ret && (!out || *out != ret))
        func_00BE0BD0(ret);
    return 0;
}
