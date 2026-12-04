/* compiler: mwcc-3.0.1b210 */
#include "pes6/draw_clip.h"

extern DrawClip *func_00153FF0(u32 alignment, u32 size);
extern void *func_001C48E8(void *data, s32 value, u32 bytes);
extern void func_00153610(DrawClip *clip);

DrawClip *func_00153570(void)
{
    DrawClip *clip = func_00153FF0(0x80, sizeof(DrawClip));
    u64 scissor;

    func_001C48E8(clip, 0, sizeof(DrawClip));
    scissor = (u64)(func_00140500() - 1) << 16;
    clip->scissor = scissor | ((u64)(func_001404F0() - 1) << 48);
    clip->apply = func_00153610;
    return clip;
}
