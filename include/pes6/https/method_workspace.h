#ifndef PES6_HTTPS_METHOD_WORKSPACE_H
#define PES6_HTTPS_METHOD_WORKSPACE_H

#include "pes6/https/crypto_properties.h"

typedef CryptoAllocation MethodWorkspace;

extern void func_00BF5700(MethodWorkspace *workspace);
extern s32 func_00BF5770(MethodWorkspace *workspace, u32 size);
extern void *func_00BF5D40(u32 size);
extern void *func_00BF5D60(void *ptr, u32 size);
extern void func_00BF5C98(void *dst, s32 value, u32 size);
extern void func_00BF5DD0(void *ptr);

#endif
