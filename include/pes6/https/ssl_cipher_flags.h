#ifndef PES6_HTTPS_SSL_CIPHER_FLAGS_H
#define PES6_HTTPS_SSL_CIPHER_FLAGS_H

/* Algorithm fields from SSLeay ssl/ssl_locl.h, used by the PAL cipher list. */
enum {
    SSL_kRSA = 0x1,
    SSL_kDHr = 0x2,
    SSL_kDHd = 0x4,
    SSL_kFZA = 0x8,
    SSL_kEDH = 0x10,
    SSL_aRSA = 0x20,
    SSL_aDSS = 0x40,
    SSL_aFZA = 0x80,
    SSL_aNULL = 0x100,
    SSL_aDH = 0x200,
    SSL_DES = 0x400,
    SSL_3DES = 0x800,
    SSL_RC4 = 0x1000,
    SSL_RC2 = 0x2000,
    SSL_IDEA = 0x4000,
    SSL_eFZA = 0x8000,
    SSL_eNULL = 0x10000,
    SSL_MD5 = 0x20000,
    SSL_SHA1 = 0x40000,
    SSL_EXP = 0x100000,
    SSL_SSLV2 = 0x400000,
    SSL_SSLV3 = 0x800000,
    SSL_MKEY_MASK = 0x1f,
    SSL_AUTH_MASK = 0x3e0,
    SSL_ENC_MASK = 0x1fc00,
    SSL_MAC_MASK = 0x60000
};

#endif
