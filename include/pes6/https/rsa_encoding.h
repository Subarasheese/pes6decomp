#ifndef PES6_HTTPS_RSA_ENCODING_H
#define PES6_HTTPS_RSA_ENCODING_H

#include "pes6/https/key_object.h"

struct rsa_st;
struct HttpsExtendedPropertyContext {
    u8 reserved00[4];
    void *parameters;
    const KeyMethods *methods;
    KeyObject *key;
};

extern struct HttpsExtendedPropertyContext *func_00BC67C8(void);
extern void func_00BC6730(void *rsa);
extern s32 func_00BC0210(void *parameters, s32 option);
extern s32 func_00BBF988(void *parameters, const u8 *input, long length, u64 *consumed);
extern s32 func_00BBF9F0(void *parameters, const u8 *input, long length, u64 *consumed);
extern s32 func_00BBF920(void *parameters, u8 *output, u64 *written, u64 capacity);

#endif
