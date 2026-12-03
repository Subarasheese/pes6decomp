/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_framed_widget.h"

s32 func_0017D380(NtguiFramedWidget *dst, const NtguiFramedWidget *current,
                  const NtguiFramedWidget *previous) {
    WidgetProperty colour[64], properties[64];
    s32 changed = D_005C14A0(dst, current, previous);
    if (!func_00164238(&current->attribute, &previous->attribute)) {
        dst->oldAttribute = dst->attribute;
        dst->attribute = current->attribute;
        if (dst->transitionEnabled)
            dst->methods->update(dst);
        else
            dst->appliedAttribute = dst->attribute;
        dst->redraw = 2;
        changed = 1;
    }
    if (!func_00164238(&current->colour, &previous->colour)) {
        dst->colour = current->colour;
        colour[0].key = 0x39;
        colour[0].value.integer = (s64)(s32)&dst->colour;
        func_00165460(dst->child, colour, 1);
        changed = 1;
    }
    if (current->border != previous->border) {
        dst->border = current->border;
        func_0017DAF8(dst);
        properties[0].key = 0x48;
        properties[0].value.integer = dst->border;
        func_00165460(dst->child, properties, 1);
        changed = 1;
    }
    if (current->secondaryValue != previous->secondaryValue) {
        dst->secondaryValue = current->secondaryValue;
        changed = 1;
    }
    return changed;
}
