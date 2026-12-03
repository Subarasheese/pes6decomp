#ifndef PES6_NTGUI_KEYBOARD_HOST_H
#define PES6_NTGUI_KEYBOARD_HOST_H

#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    void (*send)(s32 port, s32 option, s32 code);
    u8 reserved24[0x18];
    s32 (*opening)(void), (*closing)(void);
    u8 reserved44[0xb0];
    void (*log)(const char *format, ...);
    u8 reservedF8[0x0c];
    void *(*allocate)(s32 alignment, s32 bytes);
    void (*release)(void *storage);
    u8 reserved10C[8];
    void (*releaseSlot)(void *slot);
} KeyboardHost;

typedef struct {
    u8 reserved00[0x52], flags;
} KeyboardInput;

typedef struct {
    void *storage;
    s32 capacity, resetCapacity, count, value;
} KeyboardBuffer;

extern KeyboardHost *D_006024A8;

#endif
