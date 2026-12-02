#ifndef PES6_DRAW_CLIP_H
#define PES6_DRAW_CLIP_H

#include "types.h"

typedef struct { s16 x, y; } ClipPoint;
typedef struct { s16 x, y, width, height; } ClipRect;
typedef struct { f32 x, y; } CameraOffset;

typedef struct DrawClip DrawClip;
struct DrawClip {
    u8 reserved00[0x50];
    void (*apply)(DrawClip *clip);
    u32 reserved54;
    u64 scissor;
    u8 reserved60[0x20];
};

extern s16 func_00140500(void), func_001404F0(void);
extern void func_001533B0(DrawClip *clip, const ClipPoint *first, const ClipPoint *last);
extern void func_00153340(DrawClip *clip, const ClipRect *rect);
extern void func_0017B010(const CameraOffset *offset);

#endif
