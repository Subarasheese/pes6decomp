#ifndef PES6_LOBBY_QUICK_MATCH_BUFFERS_H
#define PES6_LOBBY_QUICK_MATCH_BUFFERS_H

#include "types.h"

typedef struct {
    void *data;
    u32 size;
} QuickMatchBuffer;

extern QuickMatchBuffer D_00A89C00[2];
extern u8 D_00A7EAD0[0xb000], D_00A7E2D0[0x800];
extern void func_009FB680(void *first, u32 firstSize, void *second, u32 secondSize);
extern void func_009FB6B0(void);

static inline void bindQuickMatchBuffers(void)
{
    func_009FB680(D_00A7EAD0, sizeof(D_00A7EAD0), D_00A7E2D0, sizeof(D_00A7E2D0));
}

#endif
