/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_drawing_packets.h"

extern void func_0018E560(NtguiDrawingPacket *, s16, s16, s16, s16, s16);

void func_0018E518(s32 index, s16 format, s16 width, s16 height, s16 setting, s16 centered)
{
    func_0018E560(D_011FC830[index].secondary, format, width, height, setting, centered);
}
