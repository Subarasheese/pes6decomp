#ifndef PES6_HTTPS_CIPHER_ADAPTER_H
#define PES6_HTTPS_CIPHER_ADAPTER_H

#include "pes6/https/evp_cipher_state.h"

typedef struct {
    u8 reserved00[0x1c];
    CipherState *cipher;
} RcomCipher;
typedef struct {
    u32 length;
    const u8 *bytes;
} CipherBytes;

#endif
