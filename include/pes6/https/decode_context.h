#ifndef PES6_HTTPS_DECODE_CONTEXT_H
#define PES6_HTTPS_DECODE_CONTEXT_H

#include "pes6/https/method_workspace.h"

typedef struct {
    u32 count, capacity;
    CryptoAllocation *entries;
} MethodAllocations;

typedef struct {
    void *data;
    u32 size;
} DecodeBuffer;

typedef struct {
    const void *methods;
    DecodeBuffer *buffer;
} DecodeInput;

typedef struct {
    MethodAllocations *allocations;
    u32 field04, count;
    void **entries;
    u32 bufferSize;
    void *buffer;
    u32 field18;
    DecodeInput *input;
} DecodeContext;

extern s32 func_00BF4E28(MethodAllocations *state, u32 size, void **out);
extern s32 func_00BF4CE0(MethodAllocations **state);
extern s32 func_00BF4C90(MethodAllocations **out);
extern s32 func_00BF4F48(MethodAllocations *state, u32 size, void *out);
extern void func_00BE8680(DecodeInput *input, DecodeBuffer *buffer);
extern void func_00BEBC28(DecodeContext *state);
extern s32 func_00BEBBD8(DecodeContext *state, DecodeInput *input);
extern s32 func_00BE8240(s32 status);
extern s32 func_00BEBE48(DecodeContext *state, const void *definition, const void *fields, void **out);

#endif
