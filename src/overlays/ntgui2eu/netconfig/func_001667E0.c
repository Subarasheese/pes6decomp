/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_gs_packet.h"

void func_001667E0(GsWidget *widget)
{
    GsCommand *page = (GsCommand *)(widget->bytes + (widget->selection.page * 0x200 + 0xd0));
    func_00189AD0(page + 18, 12);
    func_0018A148(page + 19, 0xc7, 0xae, 1, 0xaf, 6, 0xb0, 0, 0xb1, 0, 0xb2, 0, 0xb4, 0, 0xb5, 0, 0);
    func_0018A148(page + 20, 0xc2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_0018A148(page + 21, 0x49, 0x9a, 0, 0);
    func_0018A148(page + 22, 0, 0x9b, 4, 0x9c, 1, 0x9d, 0, 0x9e, 0, 0x9f, widget->drawState.registerValue,
                  0xa0, 0, 0xa1, 1, 0xa2, D_005C5994[0], 0x67, 0, 0);
    func_0018A148(page + 23, 1, 0);
    func_0018A148(page + 24, 5, 0);
    func_0018A148(page + 25, 1, 0);
    func_0018A148(page + 26, 5, 0);
    func_0018A148(page + 27, 1, 0);
    func_0018A148(page + 28, 5, 0);
    func_0018A148(page + 29, 1, 0);
    func_0018A148(page + 30, 5, 0);
}
