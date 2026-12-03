#ifndef PES6_HTTPS_KEY_OBJECT_H
#define PES6_HTTPS_KEY_OBJECT_H

#include "types.h"

typedef struct KeyObject KeyObject;
typedef struct {
    s32 (*initialize)(KeyObject *key, void *parameters, void *argument, void *options);
    void (*destroy)(KeyObject *);
    s32 (*start)(KeyObject *key, u32 operation, void *parameter, void *options);
    s32 (*process)(KeyObject *key, u32 operation, u8 *output, u32 *written,
                   u32 capacity, const u8 *input, u32 length, void *options);
    s32 (*finish)(KeyObject *key, u32 operation, u8 *output, u32 *written,
                  u32 capacity, void *options);
    u8 reserved14[4];
    s32 (*query)(KeyObject *key, u32 option, s32 index, void *output);
} KeyMethods;
struct KeyObject {
    const KeyMethods *methods;
    void *parameters, *privateData;
    u32 flags;
};
typedef struct {
    u8 reserved00[0x1c];
    KeyObject *key;
} KeyOwner;
extern s32 func_00BBDE00(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDE50(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDEA0(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDEF0(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDF40(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);
extern s32 func_00BBDFC0(KeyObject *, u8 *, u32 *, u32, const u8 *, u32, void *);

extern const KeyMethods D_00C3F088;
extern KeyObject *func_00BBDD20(void);
extern void *func_00BC0A38(u32 size);
extern void func_00BC0A88(void *);
extern void func_00BBFDA0(void *);

#endif
