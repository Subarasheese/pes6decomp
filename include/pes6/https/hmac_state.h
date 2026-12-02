#ifndef PES6_HTTPS_HMAC_STATE_H
#define PES6_HTTPS_HMAC_STATE_H

#include "pes6/https/rcom_digest.h"

struct HmacContext {
    const EVP_MD *method;
    RcomEvpDigest *working, *inner, *outer;
    u8 reserved10[4];
    u32 keyLength;
    u8 key[64];
};

RcomEvpDigest *func_00BB4858(void);
void func_00BB48D0(RcomEvpDigest *ctx);
s32 func_00BB47A0(RcomEvpDigest *ctx);
s32 func_00BB46C8(RcomEvpDigest *ctx, const EVP_MD *method);
s32 func_00BB4918(RcomEvpDigest *dest, const RcomEvpDigest *src);
s32 func_00BB1E68(RcomEvpDigest *ctx, const EVP_MD *method);
void func_00BB1F50(RcomEvpDigest *ctx, const u8 *data, u32 length);
s32 func_00BB4640(const EVP_MD *method);
HmacContext *func_00BB5638(void);
void func_00BB5708(HmacContext *ctx);
void *func_00BC0A38(u32 size);
void func_00BC0A88(void *buffer);
void *func_001C48E8(void *dest, s32 value, u32 length);
void *func_001C4730(void *dest, const void *src, u32 length);
void func_00BB3380(s32 library, s32 operation, s32 reason, const char *file, s32 line);

#endif
