#ifndef PES6_HTTPS_KEY_CONTAINER_H
#define PES6_HTTPS_KEY_CONTAINER_H

#include "pes6/https/crypto_properties.h"

typedef struct HttpsKeyContainer HttpsKeyContainer;
struct HttpsKeyContainer {
    CryptoObject properties;
    u8 valueState[0x14];
    const u8 *type;
    HttpsKeyContainer *self;
};

extern const u8 D_00C41E08[];

#endif
