/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL SSL_CTX_new, adapted from SSLeay 0.9.1b, ssl/ssl_lib.c. See THIRD_PARTY.md. */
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
#include "pes6/https/algorithm_lookup.h"
#include "pes6/https/hmac_state.h"

extern ExtraMethods *func_00BD9638(void);
extern Cert *func_00BCD378(void);
extern unsigned long func_00BCE3E0(SSL_SESSION *session);
extern int func_00BCE410(SSL_SESSION *first, SSL_SESSION *second);
extern LHASH *func_00BB6020(unsigned long (*hash)(SSL_SESSION *),
                            int (*compare)(SSL_SESSION *, SSL_SESSION *));
extern struct x509_store_st *func_00BAC7C0(void);
extern int func_00BCD328(void);
extern STACK *func_00BD75A8(SSL_METHOD *method, STACK **list, STACK **byId, char *rules);
extern int func_00BCF2F8(int feature);
extern STACK *func_00BD9A70(int (*compare)());
extern void func_00BB5098(STACK *methods, char *object, CRYPTO_EX_DATA *extra);
extern void func_00BCE720(SSL_CTX *ctx);

SSL_CTX *func_00BCE450(SSL_METHOD *method) {
    SSL_CTX *ctx = 0;
    STACK *methods = func_00BD9638()->contextMethods;

    if (!method) {
        func_00BB3380(20, 168, 196, 0, 0);
        return 0;
    }
    ctx = func_00BC0A38(sizeof(*ctx));
    if (!ctx)
        goto allocationError;
    func_001C48E8(ctx, 0, sizeof(*ctx));
    ctx->method = method;
    ctx->certStore = 0;
    ctx->sessionCacheMode = 2;
    ctx->sessionCacheSize = 0x5000;
    ctx->sessionCacheHead = 0;
    ctx->sessionCacheTail = 0;
    ctx->sessionTimeout = method->get_timeout();
    ctx->newSession = 0;
    ctx->removeSession = 0;
    ctx->getSession = 0;
    func_001C48E8(&ctx->stats, 0, sizeof(ctx->stats));
    ctx->references = 1;
    ctx->reserved7c[0] = 0;
    ctx->reserved7c[1] = 0;
    ctx->reserved7c[2] = 0;
    ctx->reserved7c[3] = 0;
    ctx->reserved7c[4] = 0;
    ctx->reserved7c[5] = 0;
    ctx->reserved7c[6] = 0;
    ctx->reserved7c[7] = 0;
    ctx->reserved7c[8] = 0;
    ctx->readAhead = 0;
    ctx->verifyMode = 0;
    ctx->verifyDepth = -1;
    ctx->verifyCallback = 0;
    if (!(ctx->defaultCert = func_00BCD378()))
        goto allocationError;
    ctx->passwordCallback = 0;
    ctx->clientCertCallback = 0;
    ctx->sessions = func_00BB6020(func_00BCE3E0, func_00BCE410);
    if (!ctx->sessions)
        goto allocationError;
    ctx->certStore = func_00BAC7C0();
    if (ctx->certStore && func_00BCD328() < 0) {
        func_00BB3380(20, 168, 269, 0, 0);
        goto allocationError;
    }
    func_00BD75A8(ctx->method, &ctx->cipherList, &ctx->cipherListById,
                  "ALL:!ADH:RC4+RSA:+HIGH:+MEDIUM:+LOW:+SSLv2:+EXP");
    if (!ctx->cipherList || ctx->cipherList->num <= 0) {
        func_00BB3380(20, 168, 161, 0, 0);
        goto error;
    }
    if (!(ctx->rsaMd5 = func_00BB4AF0("ssl2-md5"))) {
        func_00BB3380(20, 168, 241, 0, 0);
        goto error;
    }
    if (!(ctx->md5 = func_00BB4AF0("ssl3-md5"))) {
        func_00BB3380(20, 168, 242, 0, 0);
        goto error;
    }
    if (!(ctx->sha1 = func_00BB4AF0("ssl3-sha1"))) {
        func_00BB3380(20, 168, 243, 0, 0);
        goto error;
    }
    if (func_00BCF2F8(2)) {
        if (!(ctx->dsaSha1 = func_00BB4AF0("DSA-SHA1"))) {
            func_00BB3380(20, 168, 1102, 0, 0);
            goto error;
        }
    } else {
        ctx->dsaSha1 = 0;
    }
    if (!(ctx->clientCA = func_00BD9A70(0)))
        goto allocationError;
    func_00BB5098(methods, (char *)ctx, &ctx->extra);
    ctx->extraCerts = 0;
    ctx->limit118 = 0x1000;
    ctx->limit114 = 0x4000;
    return ctx;

allocationError:
    func_00BB3380(20, 168, 33, 0, 0);
error:
    if (ctx)
        func_00BCE720(ctx);
    return 0;
}
