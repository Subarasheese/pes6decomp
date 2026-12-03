/* PAL SSL object layouts used by ssl/ssl_lib.c. See THIRD_PARTY.md. */
#ifndef PES6_HTTPS_SSL_LIFETIME_H
#define PES6_HTTPS_SSL_LIFETIME_H

#include "types.h"
#include "pes6/https/time_callbacks.h"
#include "pes6/https/rcom_digest.h"

typedef struct ssl_st SSL;
typedef struct ssl_ctx_st SSL_CTX;
typedef struct {
    STACK *connectionMethods;
    STACK *reserved04;
    STACK *contextMethods;
} ExtraMethods;

typedef struct ssl_session_st {
    int version;
    u8 reserved04[0x10 - 4];
    s32 masterKeyLength;
    u8 masterKey[48];
    unsigned int sessionIdLength;
    u8 sessionId[32];
    u32 sessionContextLength;
    u8 sessionContext[32];
    int notResumable;
    u8 reserved90[0x98 - 0x90];
    int references;
    u8 reserved9c[4];
    s64 timeout;
    HttpsTime *creationTime;
    SSL_CIPHER *cipher;
    unsigned long cipherId;
    u8 reservedb8[4];
    CRYPTO_EX_DATA extra;
    struct ssl_session_st *prev, *next;
} SSL_SESSION;

typedef struct {
    u8 reserved00[4];
    s32 clearText;
    u8 reserved08[0x30 - 8];
    u8 *readBuffer, *writeBuffer;
    u8 reserved38[0x48 - 0x38];
    s32 readLength;
    u8 reserved4c[8];
    u8 *readData;
    u8 reserved58[0x130 - 0x58];
} PalSSL2State;

typedef struct {
    u8 reserved00[0x44];
    u8 serverRandom[32], clientRandom[32];
    u8 reserved84[0x94 - 0x84];
    u8 *readBuffer;
    u8 reserved98[0xa4 - 0x98];
    s32 writeLeft, writeOffset;
    char *writeBuffer;
    u8 reservedb0[0xc8 - 0xb0];
    void *recordAllocation;
    u8 reservedcc[0xe8 - 0xcc];
    s32 pendingTotal, pendingType, pendingReturn;
    const char *pendingBuffer;
    RcomEvpDigest *finishDigest1, *finishDigest2;
    s32 changeCipherSpec, warnAlert;
    u8 reserved108[0x160 - 0x108];
    DH *temporaryDH;
    u8 reserved164[0x17c - 0x164];
    STACK *caNames;
    u8 reserved180[4];
    s32 keyBlockLength;
    u8 *keyBlock;
    u8 reserved18c[0x198 - 0x18c];
} PalSSL3State;

typedef struct {
    const void *method;
    void *methodState;
    void *cipher;
} PalSSLCipherState;

typedef struct {
    SSL_CTX *ctx;
    HttpsTime *time;
    LHASH *cache;
} SessionExpiry;

typedef struct {
    struct x509_st *certificate;
    EVP_PKEY *privateKey;
} PalCertificateKey;

typedef struct cert_st {
    int type;
    PalCertificateKey *key;
    int valid;
    unsigned long mask, exportMask;
    RSA *temporaryRSA, *temporaryRSA2, *temporaryRSA3;
    DH *temporaryDH, *temporaryExportDH;
    u8 reserved34[4];
    RSA *(*temporaryRSACallback)();
    DH *(*temporaryDHCallback)();
    PalCertificateKey keys[5];
    STACK *chain;
    int references;
} Cert;

struct x509_store_ctx_st;
typedef int (*PalSSLVerifyCallback)(int ok, struct x509_store_ctx_st *ctx);
struct ssl_st {
    int version, type;
    SSL_METHOD *method;
    BIO *rbio, *wbio, *bbio;
    s32 rwstate;
    u8 reserved1c[4];
    void (*handshake)(SSL *ssl);
    int server;
    u8 reserved28[4];
    int shutdown, state;
    u8 reserved34[4];
    int rstate;
    void *initBuffer;
    u8 reserved40[8];
    u8 *packet;
    u32 packetLength;
    PalSSL2State *s2;
    PalSSL3State *s3;
    int readAhead, hit;
    STACK *cipherList, *cipherListById;
    PalSSLCipherState readCipher, writeCipher;
    void (*releaseMethodState)(void *);
    Cert *cert;
    STACK *peerCertificates;
    u32 sessionContextLength;
    u8 sessionContext[32];
    SSL_SESSION *session;
    int verifyMode, verifyDepth;
    PalSSLVerifyCallback verifyCallback;
    u8 reservedc0[0xd4 - 0xc0];
    int error;
    u8 reservedd8[4];
    SSL_CTX *ctx;
    u8 reservede0[8];
    long verifyResult;
    CRYPTO_EX_DATA extra;
    STACK *clientCA;
    int references;
    unsigned long options;
    int firstPacket, clientVersion;
    u32 limit110, limit114;
    u8 reserved118[0x128 - 0x118];
    RcomEvpDigest *additionalData;
};

struct ssl_ctx_st {
    SSL_METHOD *method;
    unsigned long options;
    STACK *cipherList, *cipherListById;
    struct x509_store_st *certStore;
    LHASH *sessions;
    unsigned long sessionCacheSize;
    SSL_SESSION *sessionCacheHead, *sessionCacheTail;
    int sessionCacheMode;
    u8 reserved34[4];
    s64 sessionTimeout;
    int (*newSession)(SSL *, SSL_SESSION *);
    void (*removeSession)(SSL_CTX *, SSL_SESSION *);
    SSL_SESSION *(*getSession)(SSL *, unsigned char *, int, int *);
    struct {
        int connect, connectRenegotiate, connectGood, accept, acceptRenegotiate, acceptGood;
        int sessionMisses, sessionTimeouts, cacheFull, sessionHits, callbackHits;
    } stats;
    int references;
    u32 reserved7c[9];
    Cert *defaultCert;
    int readAhead;
    int verifyDepth, verifyMode;
    PalSSLVerifyCallback verifyCallback;
    u32 sessionContextLength;
    u8 sessionContext[32];
    void *passwordCallback, *clientCertCallback;
    STACK *clientCA;
    u8 reservede4[0xf8 - 0xe4];
    CRYPTO_EX_DATA extra;
    const EVP_MD *rsaMd5, *md5, *sha1, *dsaSha1;
    STACK *extraCerts;
    u32 limit114, limit118;
};

typedef char check_pal_ssl_size[sizeof(SSL) == 0x130 ? 1 : -1];
typedef char check_pal_ssl_ctx_size[sizeof(SSL_CTX) == 0x120 ? 1 : -1];
typedef char check_pal_cert_size[sizeof(Cert) == 0x70 ? 1 : -1];

extern long func_00BCDCD8(SSL *ssl);
extern void func_00BCB8C8(SSL *ssl);
extern void func_00BCC458(SSL *ssl);

#endif
