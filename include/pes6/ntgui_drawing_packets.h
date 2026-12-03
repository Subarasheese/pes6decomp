#ifndef PES6_NTGUI_DRAWING_PACKETS_H
#define PES6_NTGUI_DRAWING_PACKETS_H

#include "pes6/ntgui_gs_packet.h"

typedef struct {
    u8 header[0x10];
    u64 tag;
} NtguiDrawingPacket;

typedef struct {
    NtguiDrawingPacket packet;
    u8 reserved18[0x74 - 0x18];
    s32 value74;
} NtguiImagePacket;

typedef struct {
    u64 pmode, smode2, dispfb, display, bgcolor;
} NtguiDisplayAttributes;

typedef struct {
    NtguiDrawingPacket *primary, *secondary, *third;
    NtguiDisplayAttributes *attributes;
    NtguiImagePacket *image;
    s16 frameBase, reserved16, primaryBlocks, secondaryBlocks;
    s16 primaryFormat, secondaryFormat, width, height, setting, secondaryActive;
} NtguiDrawingEntry;

typedef struct {
    s32 mode;
    u8 reserved04[8];
    s32 primaryFormat, secondaryFormat, setting;
    s32 width, height, centerX, centerY, field, active;
    s32 values[3];
} NtguiDrawingDisplay;

enum { NTGUI_PACKET_STACK_CAPACITY = 32, NTGUI_NO_DRAWING_ENTRY = 0xFFFF };
typedef struct {
    u32 count;
    s32 ids[NTGUI_PACKET_STACK_CAPACITY];
    u8 reserved84[12];
    const void *packets[NTGUI_PACKET_STACK_CAPACITY];
} NtguiPacketStack;

extern NtguiDrawingEntry D_011FC830[];
extern NtguiDrawingDisplay D_005C8D68;
extern NtguiPacketStack D_011FCD80, D_011FCE90, D_011FCFA0, D_011FD0B0;
extern s32 D_005C8D64;
extern s32 func_0018C6D8(void);
extern s32 func_00192C88(u64 *tag);
extern s32 func_001938B0(void *packet, void *image);
extern void func_0018C928(s32 *width, s32 *height);
extern void func_0018CB00(s32 *first, s32 *second, s32 *third);

#endif
