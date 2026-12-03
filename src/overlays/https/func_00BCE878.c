/* compiler: ee-gcc-2.9-nsa-G0 */
/* PAL ssl_set_cert_masks, adapted from SSLeay 0.9.1b, ssl/ssl_lib.c. See THIRD_PARTY.md. */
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
#include "pes6/https/ssl_cipher_flags.h"

extern int func_00BCF2F8(int feature);
extern int func_00BD9698(EVP_PKEY *key);

void func_00BCE878(Cert *cert) {
    PalCertificateKey *key;
    int rsaEnc, rsaTemp, rsaSign, dhTemp, dhRsa, dhDsa, dsaSign;
    int rsaExport, rsaExport1024, dhRsaExport, dhDsaExport, dhTempExport;
    unsigned long mask, exportMask;

    if (!cert || cert->valid)
        return;
    rsaTemp = cert->temporaryRSA || cert->temporaryRSACallback;
    if (!func_00BCF2F8(1)) {
        dhTemp = dhTempExport = 0;
    } else {
        dhTemp = cert->temporaryDH || cert->temporaryDHCallback;
        dhTempExport = cert->temporaryExportDH || cert->temporaryDHCallback;
    }
    key = &cert->keys[0];
    rsaEnc = key->certificate && key->privateKey;
    rsaExport = rsaEnc && func_00BD9698(key->privateKey) * 8 <= 512;
    rsaExport1024 = rsaEnc && func_00BD9698(key->privateKey) * 8 <= 1024;
    key = &cert->keys[1];
    rsaSign = key->certificate && key->privateKey;
    key = &cert->keys[2];
    dsaSign = key->certificate && key->privateKey;
    key = &cert->keys[3];
    dhRsa = key->certificate && key->privateKey;
    dhRsaExport = dhRsa && func_00BD9698(key->privateKey) * 8 <= 512;
    key = &cert->keys[4];
    dhDsa = key->certificate && key->privateKey;
    dhDsaExport = dhDsa && func_00BD9698(key->privateKey) * 8 <= 512;

    mask = 0;
    exportMask = 0;
    if (rsaEnc || (rsaTemp && rsaSign))
        mask |= SSL_kRSA;
    if (rsaExport || rsaExport1024 || (rsaTemp && (rsaSign || rsaEnc)))
        exportMask |= SSL_kRSA;
    if (dhTempExport)
        exportMask |= SSL_kEDH;
    if (dhTemp)
        mask |= SSL_kEDH;
    if (dhRsa)
        mask |= SSL_kDHr;
    if (dhRsaExport)
        exportMask |= SSL_kDHr;
    if (dhDsa)
        mask |= SSL_kDHd;
    if (dhDsaExport)
        exportMask |= SSL_kDHd;
    if (rsaEnc || rsaSign) {
        mask |= SSL_aRSA;
        exportMask |= SSL_aRSA;
    }
    if (dsaSign) {
        mask |= SSL_aDSS;
        exportMask |= SSL_aDSS;
    }
    if (func_00BCF2F8(8)) {
        mask |= SSL_aNULL;
        exportMask |= SSL_aNULL;
    }
    cert->mask = mask;
    cert->exportMask = exportMask;
    cert->valid = 1;
}
