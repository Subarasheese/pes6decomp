/* compiler: ee-gcc-2.9-nsa-G0 */
/* Adapted from OpenSSL 0.9.4, ssl/ssl_sess.c (ssl_get_new_session).
 * licence: ssleay (see THIRD_PARTY.md) */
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
#include "pes6/https/locking.h"
#include "pes6/https/byte_source.h"

extern void *func_001C4730(void *dest, const void *src, unsigned int size);
extern char *func_00BB6378(LHASH *hash, char *key);
extern void func_00BD8F78(SSL_SESSION *session);

extern SSL_SESSION *func_00BD8818(void);
extern void func_00BB3380(int library, int function, int reason, const char *file, int line);

int func_00BD88B0(SSL *ssl, int generateId) {
    SSL_SESSION *session = func_00BD8818();
    if (!session)
        return 0;
    if (ssl->ctx->sessionTimeout == 0)
        session->timeout = func_00BCDCD8(ssl);
    else
        session->timeout = ssl->ctx->sessionTimeout;
    if (ssl->session) {
        func_00BD8F78(ssl->session);
        ssl->session = 0;
    }
    if (generateId) {
        if (ssl->version == 2) {
            session->version = 2;
            session->sessionIdLength = 16;
        } else if (ssl->version == 0x300) {
            session->version = ssl->version;
            session->sessionIdLength = 32;
        } else if (ssl->version == 0x301) {
            session->version = ssl->version;
            session->sessionIdLength = 32;
        } else {
            func_00BB3380(20, 181, 259, 0, 0);
            func_00BD8F78(session);
            return 0;
        }
        for (;;) {
            SSL_SESSION *existing;
            func_00BC0E68(func_00BC1088(), session->sessionId, session->sessionIdLength);
            func_00BC0748(CRYPTO_LOCK | CRYPTO_READ, 12, "./ssl/../ssl/ssl_sess.c", 135);
            existing = (SSL_SESSION *)func_00BB6378(ssl->ctx->sessions, (char *)session);
            func_00BC0748(CRYPTO_UNLOCK | CRYPTO_READ, 12, "./ssl/../ssl/ssl_sess.c", 138);
            if (!existing)
                break;
        }
    } else {
        session->sessionIdLength = 0;
    }
    func_001C4730(session->sessionContext, ssl->sessionContext, ssl->sessionContextLength);
    session->sessionContextLength = ssl->sessionContextLength;
    ssl->session = session;
    session->version = ssl->version;
    return 1;
}
