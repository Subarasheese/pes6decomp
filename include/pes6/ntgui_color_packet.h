#ifndef PES6_NTGUI_COLOR_PACKET_H
#define PES6_NTGUI_COLOR_PACKET_H

#include "types.h"
typedef struct {
    u8 red, green, blue, alpha;
} UiColor;
typedef struct {
    UiColor color;
    u8 reserved[0x1c];
} PacketVertex;
typedef struct {
    u8 prefix[0x60];
    UiColor tint;
    u8 reserved64[0xfc];
    PacketVertex vertices[4];
} VertexPacket;
typedef struct {
    u8 pad00[0x4ec];
    s32 page;
    u8 pad4f0[0xd0];
    UiColor colors[4];
    UiColor tint;
    u8 pad5d4[0x44];
    s32 alpha;
} ColorWidget;

extern void func_00166A50(ColorWidget *widget);
extern void func_00166AA8(ColorWidget *widget);

#endif
