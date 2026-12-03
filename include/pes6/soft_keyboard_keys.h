#ifndef PES6_SOFT_KEYBOARD_KEYS_H
#define PES6_SOFT_KEYBOARD_KEYS_H

#include "types.h"

enum { KEYBOARD_LAYOUT_MASK = 0x7f, KEYBOARD_INHIBITED = 4, KEYBOARD_UNAVAILABLE_FLAGS = 0x34 };
typedef struct {
    u8 reserved0[4];
    u16 code;
    u8 reserved6[2];
    char legend[0x28];
} KeyboardKeyLayout;
typedef struct {
    KeyboardKeyLayout layouts[8];
    u16 boundsIndex;
    u8 reserved182[0x18c - 0x182];
    union {
        u32 attributes;
        struct {
            u8 flags;
            u8 reserved18D[3];
        };
    };
    u8 reserved190[8];
} KeyboardKey;
typedef struct {
    s32 x, y;
    u32 reserved08;
    u16 width, height;
} KeyboardBounds;
typedef struct {
    s32 x, y;
} KeyboardPoint;
typedef struct {
    s32 codePoint, terminator;
} KeyboardEvent;
typedef struct {
    const u32 *codes;
    u32 codeCount;
    const char (*legends)[0x28];
    u32 legendCount;
} KeyboardFilter;
typedef struct {
    u8 reserved00[0x44];
    s32 mode, selected, pressed;
    u8 characterSet, reserved51;
    u8 layout;
    u8 reserved53;
    const KeyboardFilter *filter;
    u8 reserved58[0x68 - 0x58];
    u32 keyCount;
    KeyboardBounds *bounds;
    u8 reserved70[8];
    KeyboardKey *keys;
} SoftwareKeyboard;
extern const char D_005F8648[], D_005F8700[];
extern void func_001AD620(const char *file, s32 line, const char *condition);
extern s32 func_001B016C(const char *left, const char *right);
typedef struct {
    u8 enabled, alternate, reserved02[0xc - 2];
    void (*updateCharacterSet)(s32 set);
    u8 reserved10[0x10];
    void (*sendKey)(const KeyboardEvent *event, s32 layer, s32 code);
    u8 reserved24[8];
    s32 (*specialKeyEnabled)(const KeyboardEvent *event, s32 layer);
    u8 reserved30[0xb8 - 0x30];
    u8 hasSpecialKeys;
    u8 reservedB9[0xe4 - 0xb9];
    s32 (*screenY)(s32 y), (*screenX)(s32 x);
    u8 reservedEC[0x10c - 0xec];
    void (*notify)(s32 event);
} KeyboardServices;
typedef struct {
    SoftwareKeyboard *keyboard;
    const KeyboardFilter *filter;
} KeyboardFilterRequest;
typedef struct {
    s32 reserved00;
    u32 flags;
    s32 selected;
} KeyboardFocus;
extern KeyboardServices *D_006024A8;
extern KeyboardFocus D_00456FD0;
extern const char D_005F8710[];
extern s32 func_00113770(SoftwareKeyboard *, s32 code, u8 mask),
    func_00113830(SoftwareKeyboard *, s32 code, u8 mask);
extern void func_00114940(SoftwareKeyboard *),
    func_00114BC0(SoftwareKeyboard *, const KeyboardFilter *),
    func_00114590(SoftwareKeyboard *, const KeyboardFilter *);
extern s32 func_00115720(SoftwareKeyboard *);
extern void func_001169EC(s32 event), func_00114780(const KeyboardFilterRequest *);
extern s32 func_001144A0(SoftwareKeyboard *, const KeyboardPoint *);
extern void func_00113AC8(SoftwareKeyboard *);
extern void func_00113214(SoftwareKeyboard *), func_00113244(SoftwareKeyboard *),
    func_00113274(SoftwareKeyboard *), func_001132C4(SoftwareKeyboard *);
extern const KeyboardEvent D_005F8850[2];
extern s32 func_001AE590(const char *first, const char *second, u32 count);
static inline void checkKeyboard(const SoftwareKeyboard *keyboard, s32 line) {
    if (!keyboard)
        func_001AD620(D_005F8648, line, D_005F8700);
}

#endif
