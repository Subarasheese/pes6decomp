#ifndef PES6_HTTPS_METHOD_DISPATCH_H
#define PES6_HTTPS_METHOD_DISPATCH_H

#include "types.h"

typedef struct TransformDelegate TransformDelegate;
typedef s32 TransformDelegateUpdate(TransformDelegate *delegate, u8 *output, u32 *written,
                                    u32 capacity, const u8 *input, u32 size, void *random,
                                    void *options);
typedef struct {
    void (*destroy)(TransformDelegate *);
    s32 (*method04)(TransformDelegate *, s32, s32);
    s32 (*method08)(TransformDelegate *, s32, s32, s32);
    s32 (*method0c)(TransformDelegate *, s32, s32, s32);
    TransformDelegateUpdate *updateA, *updateB;
    s32 (*finishA)(TransformDelegate *, s32, s32, s32, s32, s32);
    s32 (*finishB)(TransformDelegate *, s32, s32, s32, s32, s32);
} DelegateMethods;
typedef struct {
    s32 parameter, method;
} DelegateSelection;

struct TransformDelegate {
    u8 reserved00[8];
    DelegateSelection *selection;
    const DelegateMethods *methods;
};
typedef struct {
    u8 reserved00[0x28];
    TransformDelegate *delegate;
    u32 flags;
} TransformWrapper;
extern void func_00BE4AE8(TransformDelegate *);
extern void func_00BE4CC0(TransformDelegate *);
extern s32 func_00BECC80(TransformWrapper *, void (*)(TransformDelegate *));
extern s32 func_00BECCA8(TransformWrapper *, void (*)(TransformDelegate *));
typedef struct {
    u8 reserved00[8];
    s32 (*update)(void *context, void *out, u32 *written, u32 capacity,
                  const void *input, u32 size, void *options);
    union {
        s32 (*first)(void *, void *, void *, void *, u32 *, const void *, u32, void *);
        s32 (*second)(void *context, void *out, u32 *written, u32 capacity, void *options);
    } finish;
    s32 (*method10)(void *, u32 *size);
    s32 (*method14)(void *, u32 *size);
} SlotMethods;
typedef struct {
    s32 reserved00, value;
} KeyStatus;

typedef struct {
    u8 reserved00[4];
    KeyStatus *status;
    const SlotMethods **active;
    const SlotMethods *first, *second;
    u8 reserved14[8];
    void *firstContext, *secondContext;
    u8 reserved24[8];
    void *parameter;
    u8 reserved30[0x10];
    s32 *limits;
} MethodPair;

extern s32 func_00BE4078(MethodPair *pair, void *key, void **choices, void *options);
extern s32 func_00BE40C8(MethodPair *pair, void *key, void **choices, void *options);
extern s32 func_00BE61C0(s32 status);

#endif
