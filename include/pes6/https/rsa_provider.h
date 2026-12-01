#ifndef PES6_HTTPS_RSA_PROVIDER_H
#define PES6_HTTPS_RSA_PROVIDER_H

#include "pes6/https/key_object.h"

struct rsa_st;
extern KeyObject *func_00BC7080(struct rsa_st *rsa);
extern s32 func_00BBDEF0(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDE00(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDE50(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);

enum { RsaSslv23Padding = 2, KeySslv23Padding = 0x800 };

extern s32 func_00BC6BC8(s32 length, u8 *input, u8 *output, struct rsa_st *rsa, s32 padding);
extern s32 func_00BC6C60(s32 length, u8 *input, u8 *output, struct rsa_st *rsa, s32 padding);
extern s32 func_00BC6CF8(s32 length, u8 *input, u8 *output, struct rsa_st *rsa, s32 padding);

#endif
