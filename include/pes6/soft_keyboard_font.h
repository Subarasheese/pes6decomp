#ifndef PES6_SOFT_KEYBOARD_FONT_H
#define PES6_SOFT_KEYBOARD_FONT_H

#include "types.h"
#include "pes6/packet_stream.h"
enum {
    KEYBOARD_FONT_STYLE_QUADWORDS = 10,
    FONT_GS_PRIM = 0,
    FONT_GS_RGBAQ = 1,
    FONT_GS_XYZ2 = 5,
    FONT_GS_ALPHA_1 = 0x42,
    FONT_GS_TEST_1 = 0x47
};
typedef unsigned int KeyboardQuadword __attribute__((mode(TI)));
typedef struct {
    s32 red, green, blue, alpha;
} KeyboardCornerColor;
typedef f32 KeyboardMatrix[4][4];
typedef struct {
    void *fontData, *font;
    s32 measuring, fontMetric54;
    s32 originY, baselineOffset, matrixDirty;
    f32 startX, startY, endX, endY;
    u8 reserved2c[4];
    union {
        KeyboardQuadword drawStyle[KEYBOARD_FONT_STYLE_QUADWORDS];
        struct {
            s32 mode30, mode34;
            s32 scalePercent, originX;
            u8 reserved40[0x4c - 0x40];
            s32 mode4C, flag50;
            f32 aspect, scale;
            u8 reserved5c[4];
            f32 textPosition[4], tint[4];
            KeyboardCornerColor corners[4], outline;
        };
    };
    KeyboardMatrix screenTransform, characterTransform;
    u8 reserved150[0x10], fontWork[0x400];
    s32 packetCapacity;
    struct Pes6PacketStream *packet;
} KeyboardRenderer;
extern KeyboardRenderer *D_006024F0;
extern void func_00199120(KeyboardMatrix matrix), func_0011BFE0(void *font, KeyboardMatrix matrix),
    func_0011BFC8(void *font, KeyboardMatrix matrix);
extern void func_0011DE60(void *font, f32 position);
typedef struct {
    u8 reserved00[0x50];
    s16 ascent, descent, metric54;
} KeyboardFontMetrics;
typedef struct KeyboardFontReader KeyboardFontReader;
extern const char D_005F8E98[], D_005F8ED0[], D_005F8EE8[], D_005F8EF8[];
extern const KeyboardQuadword D_005F8E00;
extern s32 D_006024FC;
extern void func_0019DBD0(const char *format, ...);
extern s32 func_0011A0F0(void), func_001195E4(void *font, KeyboardFontReader *reader);
extern void func_0011AAB4(void), func_0011AB90(void);
extern s32 func_0011DCF8(s32 entries);
extern void *func_0011DD08(u32 capacity, void *buffer);
extern void func_0011BD58(void *font, s32 mode, s32 width, s32 options);
extern s32 func_0011DDE8(void *font, void *fontData);
extern void func_0011E0C0(void *font, s32 (*callback)(void *, KeyboardFontReader *));
extern const KeyboardFontMetrics *func_0011DE28(void *font);
extern void func_001190E8(s32 x, s32 y), func_00119120(s32 x), func_00119168(s32 mode),
    func_00119174(s32 mode);
extern void func_001191E0(s32 red, s32 green, s32 blue, s32 alpha),
    func_0011923C(s32 red, s32 green, s32 blue, s32 alpha),
    func_001192F8(s32 red, s32 green, s32 blue, s32 alpha);
extern void func_00119180(f32 scale), func_001191C8(f32 aspect);
extern void func_0011BFF8(void *font, f32 *position), func_0011C000(void *font, f32 *position),
    func_0011C010(void *font, f32 *tint), func_0011C018(void *font, f32 *tint);
extern s32 func_0011DEF8(void *font, struct Pes6PacketStream *packet, s32 capacity),
    func_0011DEC0(void *font, struct Pes6PacketStream *packet, s32 capacity, const void *text);
extern void func_00199E48(struct Pes6PacketStream *packet, s32 value),
    func_00199F50(struct Pes6PacketStream *packet, s32 value),
    func_00199FD8(struct Pes6PacketStream *packet, KeyboardQuadword tag),
    func_00199FF0(struct Pes6PacketStream *packet), func_00199FA8(struct Pes6PacketStream *packet),
    func_0019A140(struct Pes6PacketStream *packet, s32 address, s64 value);
extern void *func_001AE7D8(void *to, s32 byte, u32 size);
extern void func_0011A230(KeyboardQuadword *to, const KeyboardQuadword *from, s32 count);
extern s32 func_0011DF40(void *font, const void *text, s32 flags, s32 length);
extern void *func_00118D0C(void);
static inline void setFontCorner(s32 index, s32 red, s32 green, s32 blue, s32 alpha) {
    D_006024F0->corners[index].red = red;
    D_006024F0->corners[index].green = green;
    D_006024F0->corners[index].blue = blue;
    D_006024F0->corners[index].alpha = alpha;
}
static inline void beginGlyphPacket(void) {
    func_00199E48(D_006024F0->packet, 0);
    func_00199F50(D_006024F0->packet, 0);
    func_00199FD8(D_006024F0->packet, D_005F8E00);
}
static inline void endGlyphPacket(void) {
    func_00199FF0(D_006024F0->packet);
    func_00199FA8(D_006024F0->packet);
}
#define KEYBOARD_FONT_RGBA(color)                                                                  \
    (((u64)(color).red) | ((u64)(color).green << 8) | ((u64)(color).blue << 16) |                  \
     ((u64)(color).alpha << 24))
static inline void configureKeyboardMetrics(void) {
    func_0011E0C0(D_006024F0->font, func_001195E4);
    D_006024F0->textPosition[0] = 0.0f;
    D_006024F0->textPosition[1] = 0.0f;
    D_006024F0->textPosition[2] = 0.0f;
    D_006024F0->textPosition[3] = 0.0f;
    D_006024F0->fontMetric54 = func_0011DE28(D_006024F0->font)->metric54;
    D_006024F0->originY = func_0011DE28(D_006024F0->font)->ascent;
    D_006024F0->baselineOffset = D_006024F0->originY - func_0011DE28(D_006024F0->font)->descent;
    D_006024F0->matrixDirty = 1;
    func_0011AAB4();
    func_0011AB90();
}
static inline void setKeyboardFontColors(void) {
    func_001192F8(255, 0, 0, 64);
    func_0011923C(0, 0, 64, 64);
    func_0011923C(0, 0, 64, 64);
    func_0011923C(0, 0, 255, 64);
    func_0011923C(0, 0, 255, 64);
}

#endif
