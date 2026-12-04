/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL SSL_clear, adapted from OpenSSL 0.9.4, ssl/ssl_lib.c.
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

#include "pes6/https/ssl_lifetime.h"

extern void func_00BB3380(int library, int function, int reason, char *file, int line);
extern int func_00BD9470(SSL *ssl);
extern void func_00BD8F78(SSL_SESSION *session);
extern void func_00BAA588(BUF_MEM *buffer);
extern void func_00BCEFE8(SSL *ssl);
extern int func_00BCEC48(SSL *ssl, SSL_METHOD *method);
extern void func_00BCDC18(SSL *ssl);

int func_00BCD5F8(SSL *ssl, int keepMethod) {
    if (!ssl->method) {
        func_00BB3380(20, 165, 188, 0, 0);
        return 0;
    }
    if (func_00BD9470(ssl)) {
        func_00BD8F78(ssl->session);
        ssl->session = 0;
    }
    ssl->error = 0;
    ssl->hit = 0;
    ssl->shutdown = 0;
    ssl->type = 0;
    ssl->state = ssl->server ? 0x6000 : 0x5000;
    ssl->version = ssl->method->version;
    ssl->clientVersion = ssl->version;
    ssl->rwstate = 1;
    ssl->rstate = 0xf0;
    ssl->readAhead = ssl->ctx->readAhead;

    if (ssl->initBuffer) {
        func_00BAA588(ssl->initBuffer);
        ssl->initBuffer = 0;
    }
    func_00BCEFE8(ssl);
    ssl->firstPacket = 0;

    if (!keepMethod && (!ssl->session || ssl->handshake == func_00BCDC18)) {
        if (!func_00BCEC48(ssl, ssl->ctx->method))
            return 0;
    } else {
        ssl->method->ssl_clear(ssl);
    }
    return 1;
}
