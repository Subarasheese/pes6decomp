/* compiler: mwcc-3.0.1b210 */
#include "pes6/pad_hint_list.h"
#include "pes6/pad_hint_settings.h"

extern u8 *func_002F6380(s32 kind);
extern void func_002F5FF0(u8 *widget, const PadHintList *list);
extern s32 func_002F59A0(u8 *widget);

u8 *func_0095F1E0(const s32 *icon, u8 count)
{
    PadHint hints[11] = { 0 };
    PadHintRow rows[11] = {
        { &hints[0] }, { &hints[1] }, { &hints[2] }, { &hints[3] }, { &hints[4] }, { &hints[5] },
        { &hints[6] }, { &hints[7] }, { &hints[8] }, { &hints[9] }, { &hints[10] }
    };
    PadHintList list = { rows, count };
    u8 *widget;
    s32 i;

    for (i = 0; i < count; i++) {
        hints[i].type = 1;
        hints[i].index = *icon;
    }
    widget = func_002F6380(0x17);
    func_002F5BF0(widget, 0);
    func_002F5BB0(widget, 1);
    func_002F5B70(widget, 1);
    func_002F5FF0(widget, &list);
    func_002F59A0(widget);
    return widget;
}
