/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL X509_PUBKEY_set, adapted from SSLeay 0.9.1b, crypto/asn1/x_pubkey.c.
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

extern X509_PUBKEY *func_00BE23F0(void);
extern void func_00BE2470(X509_PUBKEY *key);
extern int func_00BBA670(void *key);
extern ASN1_OBJECT *func_00BB8168(int nid);
extern void func_00B9E938(ASN1_OBJECT *object);
extern ASN1_TYPE *func_00BA0A58(void);
extern void func_00BA0AB0(ASN1_TYPE *value);
extern ASN1_STRING *func_00B9F608(void);
extern int func_00B9F528(ASN1_STRING *string, unsigned char *data, int size);
extern void func_00BB3380(int library, int function, int reason, char *file, int line);
extern int func_00BB5BF8(DSA *dsa, unsigned char **output);
extern int func_00BB5DB8(EVP_PKEY *key, unsigned char **output);
extern void *func_00BC0A38(size_t size);
extern void func_00BC0A88(void *data);
extern int func_00BC0778(int *reference, int amount, int lock, char *file, int line);

int func_00BE24D0(X509_PUBKEY **out, EVP_PKEY *key) {
    int ok = 0;
    X509_PUBKEY *pk;
    X509_ALGOR *algorithm;
    ASN1_OBJECT *object;
    unsigned char *buffer, *p;
    int length;

    if (!out)
        return 0;
    pk = func_00BE23F0();
    if (!pk)
        goto error;
    algorithm = pk->algor;
    object = func_00BB8168(func_00BBA670(key));
    if (!object)
        goto error;
    func_00B9E938(algorithm->algorithm);
    algorithm->algorithm = object;

    if (!key->save_parameters || key->type == 6) {
        if (!algorithm->parameter || algorithm->parameter->type != 5) {
            func_00BA0AB0(algorithm->parameter);
            algorithm->parameter = func_00BA0A58();
            algorithm->parameter->type = 5;
        }
    } else if (key->type == 116) {
        unsigned char *cursor;
        DSA *dsa = key->pkey.dsa;
        dsa->write_params = 0;
        func_00BA0AB0(algorithm->parameter);
        length = func_00BB5BF8(dsa, 0);
        p = func_00BC0A38(length);
        cursor = p;
        func_00BB5BF8(dsa, &cursor);
        algorithm->parameter = func_00BA0A58();
        algorithm->parameter->type = 16;
        algorithm->parameter->value.sequence = func_00B9F608();
        func_00B9F528(algorithm->parameter->value.sequence, p, length);
        func_00BC0A88(p);
    } else {
        func_00BB3380(11, 210, 153, 0, 0);
        goto error;
    }
    length = func_00BB5DB8(key, 0);
    buffer = func_00BC0A38(length + 1);
    if (!buffer)
        goto error;
    p = buffer;
    func_00BB5DB8(key, &p);
    if (!func_00B9F528(pk->public_key, buffer, length))
        goto error;
    func_00BC0A88(buffer);

    func_00BC0778(&key->references, 1, 10, "./crypto/asn1/../../crypto/asn1/x_pubkey.c", 150);
    pk->pkey = key;
    if (*out)
        func_00BE2470(*out);
    *out = pk;
    pk = 0;
    ok = 1;

error:
    if (pk)
        func_00BE2470(pk);
    return ok;
}
