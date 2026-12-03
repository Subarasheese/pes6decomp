/* compiler: ee-gcc-2.9-nsa-G0 */
/* Adapted from SSLeay 0.9.1b, ssl/ssl_sess.c (ssl_get_prev_session).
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

extern char D_00C4E0C8[];
extern void *func_001C4730(void *dest, const void *src, unsigned int size);
extern char *func_00BB6378(LHASH *hash, char *key);
extern void func_00BD8F78(SSL_SESSION *session);
extern int func_001C4698(const void *a, const void *b, u32 size);
extern int func_00BD8D10(SSL_CTX *ctx, SSL_SESSION *session);
extern int func_00BD8E58(SSL_CTX *ctx, SSL_SESSION *session);
extern int func_00BC0778(int *value, int increment, int lock, char *file, int line);

int func_00BD8A50(SSL *ssl, unsigned char *id, int length) {
    SSL_SESSION *session = 0, key;
    key.version = ssl->version;
    key.sessionIdLength = length;
    if (key.sessionIdLength > sizeof(key.sessionId))
        return 0;
    func_001C4730(key.sessionId, id, length);
    if (!(ssl->ctx->sessionCacheMode & 0x100)) {
        func_00BC0748(CRYPTO_LOCK | CRYPTO_READ, 12, D_00C4E0C8, 174);
        session = (SSL_SESSION *)func_00BB6378(ssl->ctx->sessions, (char *)&key);
        func_00BC0748(CRYPTO_UNLOCK | CRYPTO_READ, 12, D_00C4E0C8, 176);
    }
    if (!session) {
        int copy = 1;
        ssl->ctx->stats.sessionMisses++;
        if (ssl->ctx->getSession && (session = ssl->ctx->getSession(ssl, id, length, &copy))) {
            ssl->ctx->stats.callbackHits++;
            func_00BD8D10(ssl->ctx, session);
            if (!copy)
                func_00BD8F78(session);
        }
        if (!session)
            return 0;
    }
    if (ssl->sessionContextLength && (ssl->sessionContextLength != session->sessionContextLength ||
        func_001C4698(ssl->sessionContext, session->sessionContext, ssl->sessionContextLength)))
        return 0;
    if (!session->cipher) {
        unsigned char buf[5];
        unsigned long id = session->cipherId;
        buf[0] = (unsigned char)((id >> 24) & 0xff);
        buf[1] = (unsigned char)((id >> 16) & 0xff);
        buf[2] = (unsigned char)((id >> 8) & 0xff);
        buf[3] = (unsigned char)(id & 0xff);
        if ((session->version >> 8) == 3)
            session->cipher = ssl->method->get_cipher_by_char(&buf[2]);
        else
            session->cipher = ssl->method->get_cipher_by_char(&buf[1]);
        if (!session->cipher)
            goto error;
    }
    func_00BC0778(&session->references, 1, 14, D_00C4E0C8, 245);
    {
        HttpsTime *now = func_00BC1228();
        HttpsTime *expires = func_00BC1228();
        int comparison;
        func_00BC1290(expires, session->creationTime, (s32)session->timeout, 0);
        comparison = func_00BC1398(expires, func_00BC0358(now));
        func_00BC1288(expires);
        func_00BC1288(now);
        if (comparison == -1) {
            ssl->ctx->stats.sessionTimeouts++;
            func_00BD8E58(ssl->ctx, session);
            func_00BD8F78(session);
            return 0;
        }
    }
    ssl->ctx->stats.sessionHits++;
    if (ssl->session)
        func_00BD8F78(ssl->session);
    ssl->session = session;
    return 1;
error:
    return 0;
}
