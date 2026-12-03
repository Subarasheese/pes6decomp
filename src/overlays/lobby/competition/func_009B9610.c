/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_room_entry.h"
#include "pes6/lobby_input_layout.h"

const char D_00A02B18[8] = " ";
const char D_00A02B20[9] = "********";
extern void *func_0099AF50(void *resource, s32 id, s32 option);
extern void func_0099AFF0(void *resource, s32 group, s32 first, s32 widget, s32 anchor,
                          WindowBounds *bounds, s32 count);
extern void func_0099AF60(void *resource, s32 group, s32 first, s32 widget, s32 anchor, f32 *depth,
                          s32 count);
s32 func_009B9610(LobbyRoomEntry *form, void *resource) {
    s32 labelIds[3] = {2, 3, 4};
    s32 messages[3] = {0x2070008, 0x2070002, 0x2070004};
    s32 alternate[3] = {0x2c008b, 0x2c008c, 0x2c009f};
    s32 i;
    void *widget;
    if (!form || !resource)
        return 4;
    form->panel = func_0099AF50(resource, 0, 0);
    form->cursor = func_002DFC30(3);
    if (!form->panel || !form->cursor)
        return 4;
    form->nameLabel = func_001D6E70(form->panel, 0, D_00A02B18);
    form->passwordLabel = func_001D6E70(form->panel, 1, D_00A02B20);
    if (!form->nameLabel || !form->passwordLabel)
        return 4;
    for (i = 0; i < 3; i++) {
        const char *text = func_001F08B0(form->mode == 1 ? alternate[i] : messages[i]);
        if (text)
            form->labels[i] = func_0099B690(form->panel, labelIds[i], text, D_00A02B18);
    }
    widget = func_001D7F90(resource);
    func_001D7E40(widget, 1);
    for (i = 0; i < 2; i++) {
        if (!func_001D7A20(widget, &form->positions[i], (u16)i))
            return 4;
        form->scales[i] = func_001D79A0(widget, (u16)i);
    }
    func_0099AFF0(resource, 1, 1, 2, 2, &form->positions[2], 1);
    func_0099AF60(resource, 1, 1, 2, 2, &form->scales[2], 1);
    func_002DF0A0(form->cursor, form->positions);
    func_002DF6E0(form->cursor, form->scales[0]);
    func_001D7F10(widget);
    return 0;
}
