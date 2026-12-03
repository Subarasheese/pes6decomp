/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL SSL_new, adapted from OpenSSL 0.9.4, ssl/ssl_lib.c. See THIRD_PARTY.md. */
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
#include "pes6/https/hmac_state.h"

extern ExtraMethods *func_00BD9638(void);
extern int func_00BC0778(int *reference, int amount, int lock, char *file, int line);
extern void func_00BB5098(STACK *methods, char *object, CRYPTO_EX_DATA *extra);
extern int func_00BCEF38(void);
extern int func_00BCD5F8(SSL *ssl, int keepMethod);
extern void func_00BCE720(SSL_CTX *ctx);

SSL *func_00BCD730(SSL_CTX *ctx) {
    SSL *ssl;
    STACK *methods = func_00BD9638()->connectionMethods;

    if (!ctx) {
        func_00BB3380(20, 186, 195, 0, 0);
        return 0;
    }
    if (!ctx->method) {
        func_00BB3380(20, 186, 228, 0, 0);
        return 0;
    }
    ssl = func_00BC0A38(sizeof(*ssl));
    if (!ssl)
        goto error;
    func_001C48E8(ssl, 0, sizeof(*ssl));
    if (ctx->defaultCert) {
        func_00BC0778(&ctx->defaultCert->references, 1, 13, "./ssl/../ssl/ssl_lib.c", 289);
        ssl->cert = ctx->defaultCert;
    } else {
        ssl->cert = 0;
    }
    ssl->sessionContextLength = ctx->sessionContextLength;
    __builtin_memcpy(ssl->sessionContext, ctx->sessionContext, sizeof(ssl->sessionContext));
    ssl->verifyMode = ctx->verifyMode;
    ssl->verifyDepth = ctx->verifyDepth;
    ssl->verifyCallback = ctx->verifyCallback;
    func_00BC0778(&ctx->references, 1, 12, "./ssl/../ssl/ssl_lib.c", 300);
    ssl->ctx = ctx;
    ssl->verifyResult = 0;
    ssl->method = ctx->method;
    if (!(ssl->additionalData = func_00BB4858()) || !ssl->method->ssl_new(ssl)) {
        if (ssl->additionalData)
            func_00BB48D0(ssl->additionalData);
        func_00BCE720(ctx);
        func_00BC0A88(ssl);
        goto error;
    }
    ssl->references = 1;
    ssl->server = ctx->method->ssl_accept != func_00BCEF38;
    ssl->options = ctx->options;
    ssl->limit114 = ssl->ctx->limit118;
    ssl->limit110 = ssl->ctx->limit114;
    ssl->peerCertificates = 0;
    func_00BCD5F8(ssl, 1);
    func_00BB5098(methods, (char *)ssl, &ssl->extra);
    return ssl;

error:
    func_00BB3380(20, 186, 33, 0, 0);
    return 0;
}
