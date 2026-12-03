/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL PEM_ASN1_read_bio, adapted from SSLeay 0.9.1b, crypto/pem/pem_lib.c.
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
#include "pes6/https/evp_cipher_state.h"

typedef int (*PasswordCallback)(char *buffer, int size, int writing);
typedef char *(*PemDecoder)();
extern int func_00BBB4E0(BIO *input, char **name, char **header, unsigned char **data, long *length);
extern CipherState *func_00BB3D40(void);
extern void func_00BB42C0(void *cipher);
extern int func_00BBB190(char *header, CipherState *cipher);
extern int func_00BBAFD0(CipherState *cipher, unsigned char *data, long *length, PasswordCallback password);
extern int strcmp(const char *first, const char *second);

char *func_00BBAD28(PemDecoder decode, char *label, BIO *input, char **out, PasswordCallback password) {
    CipherState *cipher;
    char *name = 0, *header = 0;
    unsigned char *cursor = 0, *data = 0;
    long length;
    char *result = 0;

    for (;;) {
        if (!func_00BBB4E0(input, &name, &header, &data, &length))
            return 0;
        if (!strcmp(name, label) ||
            (!strcmp(name, "RSA PRIVATE KEY") && !strcmp(label, "PRIVATE KEY")) ||
            (!strcmp(name, "DSA PRIVATE KEY") && !strcmp(label, "PRIVATE KEY")) ||
            (!strcmp(name, "X509 CERTIFICATE") && !strcmp(label, "CERTIFICATE")) ||
            (!strcmp(name, "NEW CERTIFICATE REQUEST") && !strcmp(label, "CERTIFICATE REQUEST")))
            break;
        func_00BC0A88(name);
        func_00BC0A88(header);
        func_00BC0A88(data);
    }

    cipher = func_00BB3D40();
    if (!cipher)
        goto done;
    if (!func_00BBB190(header, cipher))
        goto done;
    if (!func_00BBAFD0(cipher, data, &length, password))
        goto done;
    cursor = data;
    if (!strcmp(label, "PRIVATE KEY")) {
        if (!strcmp(name, "RSA PRIVATE KEY"))
            result = decode(6, out, &cursor, length);
        else if (!strcmp(name, "DSA PRIVATE KEY"))
            result = decode(116, out, &cursor, length);
    } else {
        result = decode(out, &cursor, length);
    }
    if (!result)
        func_00BB3380(9, 103, 0x80d, 0, 0);

done:
    func_00BC0A88(name);
    func_00BC0A88(header);
    func_00BC0A88(data);
    if (cipher)
        func_00BB42C0(cipher);
    return result;
}
