/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern void func_0018E6B0(NtguiDrawingPacket *, s32, s16, s16, s16, s16);

void func_0018E670(s32 index, s32 setting, s16 format, s16 width, s16 height, s16 parameter)
{
    func_0018E6B0(D_011FC830[index].third, setting, format, width, height, parameter);
}
