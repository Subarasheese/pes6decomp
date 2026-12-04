/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL SSL_get_error, adapted from OpenSSL 0.9.4, ssl/ssl_lib.c. See THIRD_PARTY.md. */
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

#include "pes6/https/ssl_lifetime.h"

extern unsigned long func_00BB3590(void);
extern int func_00BCF290(SSL *ssl);
extern BIO *func_00BCDBB0(const SSL *ssl);
extern BIO *func_00BCDBB8(const SSL *ssl);
extern int func_00BA2938(BIO *bio);
extern int func_00BA2948(BIO *bio);
extern int func_00BA2958(BIO *bio);
extern int func_00BA31B0(BIO *bio);

enum {
    SSL_ERROR_NONE, SSL_ERROR_SSL, SSL_ERROR_WANT_READ, SSL_ERROR_WANT_WRITE,
    SSL_ERROR_WANT_X509_LOOKUP, SSL_ERROR_SYSCALL, SSL_ERROR_ZERO_RETURN, SSL_ERROR_WANT_CONNECT
};

int func_00BCECD8(SSL *ssl, int result) {
    unsigned long error;
    BIO *bio;

    if (result > 0)
        return SSL_ERROR_NONE;
    error = func_00BB3590();
    if (error) {
        if ((int)((error >> 24) & 0xff) == 2)
            return SSL_ERROR_SYSCALL;
        else
            return SSL_ERROR_SSL;
    }

    if (result < 0 && func_00BCF290(ssl) == 3) {
        bio = func_00BCDBB0(ssl);
        if (func_00BA2938(bio))
            return SSL_ERROR_WANT_READ;
        else if (func_00BA2948(bio))
            return SSL_ERROR_WANT_WRITE;
        else if (func_00BA2958(bio)) {
            if (func_00BA31B0(bio) == 2)
                return SSL_ERROR_WANT_CONNECT;
            else
                return SSL_ERROR_SYSCALL;
        }
    }
    if (result < 0 && func_00BCF290(ssl) == 2) {
        bio = func_00BCDBB8(ssl);
        if (func_00BA2948(bio))
            return SSL_ERROR_WANT_WRITE;
        else if (func_00BA2938(bio))
            return SSL_ERROR_WANT_READ;
        else if (func_00BA2958(bio)) {
            if (func_00BA31B0(bio) == 2)
                return SSL_ERROR_WANT_CONNECT;
            else
                return SSL_ERROR_SYSCALL;
        }
    }
    if (result < 0 && func_00BCF290(ssl) == 4)
        return SSL_ERROR_WANT_X509_LOOKUP;
    if (result == 0) {
        if (ssl->version == 2)
            return SSL_ERROR_ZERO_RETURN;
        if ((ssl->shutdown & 2) && ssl->s3->warnAlert == 0)
            return SSL_ERROR_ZERO_RETURN;
    }
    return SSL_ERROR_SYSCALL;
}
