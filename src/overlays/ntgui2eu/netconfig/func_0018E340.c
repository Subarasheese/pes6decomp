/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern void func_0018E388(NtguiDrawingPacket *, s32, s16, s16, s16, s16, s16);

void func_0018E340(s32 index, s32 setting, s16 format, s16 width, s16 height, s16 first, s16 second)
{
    func_0018E388(D_011FC830[index].primary, setting, format, width, height, first, second);
}
