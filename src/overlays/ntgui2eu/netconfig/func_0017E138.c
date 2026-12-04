/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_gs_packet.h"

void func_0017E138(GsWidget *widget) {
    GsCommand *packet = (GsCommand *)(widget->bytes + 0x920);
    GsCommand *color = packet + 6;
    s32 i = 0;
    GsCommand *vertex = packet + 7;
    func_00189AD0(packet, 0x21);
    func_0018A148(packet + 1, 0xc7, 0xae, 1, 0xaf, 6, 0xb0, 0, 0xb1, 0, 0xb2, 0, 0xb4, 0, 0xb5, 0,
                  0);
    func_0018A148(packet + 2, 0x88, 0x6e, 0, 0x6f, 0, 0x70, 0, 0x71, 0xff, 0x72, 0, 0x73, 0xff, 0);
    func_0018A148(packet + 3, 0xc2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_0018A148(packet + 4, 0x49, 0x9a, 0, 0);
    func_0018A148(packet + 5, 0, 0x9b, 4, 0x9c, 0, 0x9d, 0, 0x9e, 0, 0x9f,
                  widget->drawState.registerValue, 0xa0, 0, 0xa1, 0, 0xa2, D_005C5994[0], 0x67, 0,
                  0);
    do {
        func_0018A148(color, 1, 0);
        func_0018A148(vertex, 5, 0);
        color += 2;
        i++;
        vertex += 2;
    } while (i < 10);
    func_0018A148(packet + 26, 1, 0);
    func_0018A148(packet + 27, 12, 0);
    func_0018A148(packet + 28, 1, 0);
    func_0018A148(packet + 29, 12, 0);
    func_0018A148(packet + 30, 1, 0);
    func_0018A148(packet + 31, 5, 0);
    func_0018A148(packet + 32, 1, 0);
    func_0018A148(packet + 33, 5, 0);
}
