#ifndef PES6_CUE_IMAGE_SET_H
#define PES6_CUE_IMAGE_SET_H

#include "types.h"

typedef struct {
    f32 x, reserved04, y, reserved0c, u, v;
} CueVertex;

typedef struct {
    s32 resource;
    CueVertex vertices[4];
} CueImage;

typedef struct {
    u16 flags, count;
    u8 red, green, blue, opacity;
    CueVertex *vertices;
    s32 reserved0c;
} CueDraw;

typedef struct {
    u8 count, phase, target, reserved03;
    u32 duration, elapsed;
    CueDraw draw;
    CueImage images[2];
} CueImageSet;

typedef char check_cue_vertex_size[sizeof(CueVertex) == 0x18 ? 1 : -1];
typedef char check_cue_image_size[sizeof(CueImage) == 0x64 ? 1 : -1];
typedef char check_cue_set_size[sizeof(CueImageSet) == 0xe4 ? 1 : -1];

extern CueImageSet *volatile D_005202E0[];
extern void func_0019DD80(u32 slot, s32 resource), func_0019DDD0(u8 opacity),
    func_0019DDF0(s32 slot, const f32 *bounds), func_0019DF40(u8 count);

#endif
