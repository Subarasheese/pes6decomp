/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_color_packet.h"

void func_00166A50(ColorWidget *widget) {
    u8 *base = (u8 *)widget + ((widget->page << 9) + 0xd0);
    VertexPacket *packet = (VertexPacket *)(base + 0x10);
    packet->tint.red = widget->tint.red;
    packet->tint.green = widget->tint.green;
    packet->tint.blue = widget->tint.blue;
    packet->tint.alpha = widget->alpha * widget->tint.alpha / 255;
}
