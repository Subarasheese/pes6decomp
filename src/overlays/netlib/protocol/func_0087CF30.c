/* compiler: mwcc-3.0.1b151 */
#include "pes6/net_menu_cursor.h"

extern NetMenuLayoutEntry D_00887A60[];
extern s32 D_003AE99C[];
extern u8 D_00591DCC[];
extern s8 D_008B144E[], D_003AE983[];
extern void *Pes6Heap_Alloc(s32 heap, s32 size);
extern void func_008F9C50(void), func_0087F260(void), func_0087D5B0(void), func_0087D490(void);
extern void func_00C75440(NetMenuWidgets *widgets, NetMenuItem *items, s32 mode,
                          s32 resource, NetMenuLayoutEntry *layout, s32 count);
extern void func_001D7D80(void *widget, s16 frame);
extern s32 func_001D7A20(void *widget, WindowBounds *position, u16 anchor);
extern void func_002DF6E0(void *cursor, f32 depth);
extern s32 func_0081CC20(s32 mode), func_002DCA50(void);

s32 func_0087CF30(void)
{
    NetMenuPage *page;
    NetMenuSession *session;
    s32 side;
    func_008F9C50();
    page = Pes6Heap_Alloc(1, sizeof(NetMenuPage));
    D_003AE9D8[0] = page;
    page->layout = D_00887A60;
    func_00C75440(&D_003AE9D8[0]->widgets, D_003AE9D8[0]->items, 0,
                  D_003AE99C[0], D_003AE9D8[0]->layout, 13);
    func_001D7D80(D_003AE9D8[0]->widgets.primary, 12);
    func_001D7A20(D_003AE9D8[0]->widgets.primary, &D_003AE9D8[0]->primaryPosition,
                  D_003AE9D8[0]->layout[10].anchor);
    func_001D7D80(D_003AE9D8[0]->widgets.secondary, 12);
    func_001D7A20(D_003AE9D8[0]->widgets.secondary, &D_003AE9D8[0]->secondaryPosition,
                  D_003AE9D8[0]->layout[11].anchor);
    func_002DF6E0(D_003AE9D8[0]->widgets.cursor, 2150.0f);
    func_002DF8E0(D_003AE9D8[0]->widgets.cursor, 0);
    session = Pes6Heap_Alloc(1, sizeof(NetMenuSession));
    D_003EA380 = session;
    session->active = 1;
    D_003EA380->state08 = 0;
    D_003EA380->command.action = 0;
    D_003EA380->command.argument = 0;
    D_003EA380->flags = 0;
    func_0081CC20(3);
    if (func_002DCA50())
        side = D_008B144E[0] & 1;
    else
        side = (D_008B144E[0] & 1) ^ 1;
    D_003EA380->side = D_00591DCC[0] ^ side;
    func_0081D200(1);
    func_0087F260();
    if (D_003AE983[0] == 1)
        func_0087D5B0();
    else
        func_0087D490();
    D_003EA380->active = 1;
    func_00C75070(&D_003AE9D8[0]->widgets, 0);
    return 1;
}
