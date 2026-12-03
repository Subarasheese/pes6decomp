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
    u8 reserved100[0x160 - 0x100];
    DH *temporaryDH;
    u8 reserved164[0x17c - 0x164];
    STACK *caNames;
    u8 reserved180[4];
    s32 keyBlockLength;
    u8 *keyBlock;
    u8 reserved18c[0x198 - 0x18c];
} PalSSL3State;

typedef struct Cert Cert;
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
    u8 reserved68[0x84 - 0x68];
    Cert *cert;
    STACK *peerCertificates;
    u32 sessionContextLength;
    u8 sessionContext[32];
    SSL_SESSION *session;
    u8 reservedb4[0xd4 - 0xb4];
    int error;
    u8 reservedd8[4];
    SSL_CTX *ctx;
    u8 reservede0[0xf0 - 0xe0];
    CRYPTO_EX_DATA extra;
    STACK *clientCA;
    int references;
    u8 reserved100[8];
    int firstPacket, clientVersion;
    u8 reserved110[0x128 - 0x110];
    void *additionalData;
};

struct ssl_ctx_st {
    SSL_METHOD *method;
    u8 reserved04[0x10 - 4];
    STACK *cipherList, *cipherListById;
    void *certStore, *sessions;
    u8 reserved20[0x30 - 0x20];
    int sessionCacheMode;
    u8 reserved34[4];
    s64 sessionTimeout;
    int (*newSession)(SSL *, SSL_SESSION *);
    void (*removeSession)(SSL_CTX *, SSL_SESSION *);
    SSL_SESSION *(*getSession)(SSL *, unsigned char *, int, int *);
    u8 reserved4c[0x54 - 0x4c];
    int connectGood;
    u8 reserved58[0x60 - 0x58];
    int acceptGood;
    int sessionMisses, sessionTimeouts, cacheFull, sessionHits, callbackHits;
    int references;
    u8 reserved7c[0xa0 - 0x7c];
    Cert *defaultCert;
    int readAhead;
    u8 reserveda8[0xe0 - 0xa8];
    STACK *clientCA;
    u8 reservede4[0xf8 - 0xe4];
    CRYPTO_EX_DATA extra;
    u8 reserved100[4];
    const EVP_MD *md5, *sha1;
    u8 reserved10c[4];
    STACK *extraCerts;
};

extern long func_00BCDCD8(SSL *ssl);
extern void func_00BCB8C8(SSL *ssl);
extern void func_00BCC458(SSL *ssl);

#endif
