/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_screens.h"
#include "pes6/edit_action_index.h"
#include "pes6/player_name_encoding.h"

extern s32 func_00C13FF0(s32 style), func_00BC4450(const u8 *name);
extern void *func_001C48E8(void *out, s32 value, u32 size);
extern void func_001D7D60(void *item, u8 shown);
static inline void colorEditActionLabel(void *label, s32 selected, s32 disabled) {
    WidgetColor color;
    func_00BC4610(&color, selected, disabled);
    func_00B8FAB0(label, &color);
}
void func_00C11C90(EditComponentResources *r, EditPreviewChoice *choice, s32 action, u16 right,
                   u16 left, s32 slot) {
    s32 disabled = 0;
    s32 index = func_00C13F80(action);
    u8 enabled = func_00C13EA0(choice, action);
    u8 visible;
    switch (action) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (!func_00C13FF0(choice->first[index]->texture))
            disabled = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8: {
        u8 name[37];
        func_001C48E8(name, 0, sizeof(name));
        func_001F85A0(choice->second[index]->name, name);
        disabled = func_00BC4450(name);
    } break;
    }
    {
        s32 msg = (u8)enabled == 0 ? 0x6c000f : 0x6c000e;
        func_00B8FAF0(r->groups[1][right], msg);
    }
    colorEditActionLabel(r->groups[1][left], action == choice->action, disabled);
    colorEditActionLabel(r->groups[1][right], action == choice->action, disabled);
    if (action == choice->action && !disabled)
        visible = 1;
    else
        visible = 0;
    func_001D7D60(r->groups[5][slot], visible);
    func_001D7D60(r->groups[5][slot + 1], visible);
}
