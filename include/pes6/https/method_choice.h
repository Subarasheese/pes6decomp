#ifndef PES6_HTTPS_METHOD_CHOICE_H
#define PES6_HTTPS_METHOD_CHOICE_H

#include "pes6/https/method_workspace.h"
#include "pes6/https/method_dispatch.h"

typedef struct MethodChoice MethodChoice;
typedef struct {
    s32 (*size)(u32 *, void *, void *);
    s32 (*apply)(void *, void *, void *, void *, MethodChoice *, void *, void *);
    u8 reserved08[0x0c];
    s32 (*prepareFirst)(MethodWorkspace *);
    s32 (*prepareSecond)(MethodWorkspace *);
} ChoiceMethods;

struct MethodChoice {
    u8 reserved00[0x0c];
    const ChoiceMethods *methods;
};

typedef struct {
    u8 reserved00[8];
    void *parameter;
    u8 reserved0c[4];
    MethodWorkspace workspace;
} ChoiceState;

typedef s32 ChoiceOperation(ChoiceState *, void *, void *, MethodChoice *, void *, void *);
extern ChoiceOperation func_00BE3E70, func_00BE4238, func_00BE45A0;
extern s32 func_00BE61C0(s32 status);

typedef struct {
    void *active, *context;
    u8 reserved08[8];
    const void *method;
    void *value;
    ChoiceOperation *operation;
    MethodWorkspace workspace;
} ChoiceTransform;

typedef struct {
    ChoiceTransform base;
    u32 flags;
} ExtendedChoiceTransform;

typedef struct {
    void (*destroy)(TransformDelegate *);
    void *context;
} DelegateHeader;

typedef struct {
    DelegateHeader header;
    void *selection;
    const void *methods;
} CompositeBase;

typedef struct {
    CompositeBase base;
    u8 reserved10[4];
    const void *method;
    void *value;
    ChoiceOperation *operation;
    MethodWorkspace workspace;
    u32 flags;
} BoundChoiceTransform;

typedef struct {
    CompositeBase base;
    ExtendedChoiceTransform second;
    ChoiceTransform first;
    u32 parameter, mode;
    u8 reserved6c[12];
} PairedChoiceTransform;

extern void func_00BE46B0(DelegateHeader *header, void *context);
extern ChoiceTransform *func_00BE3D30(ChoiceTransform *, void *, const void *, void *);
extern ExtendedChoiceTransform *func_00BE4348(ExtendedChoiceTransform *, void *, const void *, void *);
extern const u8 D_00C40650[], D_00C40630[];
extern void *func_00BE3F80(void *storage, void *context, const void *method, void *value);
extern void *func_00BE3308(void *storage, void *context,
                           const void *firstMethod, void *firstValue,
                           const void *secondMethod, void *secondValue,
                           u32 parameter, u32 mode);

#endif
