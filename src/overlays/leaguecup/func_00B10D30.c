/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"

typedef struct { u8 reserved00[0xc8]; u32 resource; s32 handle; } CupResourcePanel;
extern CupResourcePanel *D_003EAD6C;
extern u8 D_00591C09[];
extern s32 func_0021E000(u32 resource);
extern void func_001E7140(s32 resource), func_001D5C40(s32 group);
extern void func_00AEC4A0(void), func_00AEB6A0(void), func_00955FB0(void);
extern void func_0096DA00(void *panel);

static inline void releaseCupResource(void)
{
    if (D_003EAD6C && ((u64)D_003E77B0->flags & 8)) {
        if (D_00591C09[0] != 2)
            D_003EAD6C->handle = -1;
        else if (D_003EAD6C->handle != -1)
            func_001E7140(func_0021E000(D_003EAD6C->resource));
    }
}

void func_00B10D30(void)
{
    if (D_003EAD6C) {
        releaseCupResource();
        func_00AEC4A0();
        func_00AEB6A0();
        if (D_003EAD6C) {
            func_0096DA00(D_003EAD6C);
            D_003EAD6C = 0;
        }
        func_00955FB0();
        func_001D5C40(0x10306);
    }
}
