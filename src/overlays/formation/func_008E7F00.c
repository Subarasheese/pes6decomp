/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u8 active, visible, mode, reserved03;
    void *group, *cursor, *top, *bottom;
    void *labels[10], *values[10], *links[10];
} FormationList;

extern void func_002DF960(void *), func_001F1EA0(void *), func_001D7F10(void *);

void func_008E7F00(FormationList *list)
{
    s32 i;
    func_002DF960(list->cursor);
    func_001F1EA0(list->group);
    for (i = 0; i < 10; ++i) {
        func_001D7F10(list->labels[i]);
        func_001D7F10(list->values[i]);
    }
    func_001D7F10(list->top);
    func_001D7F10(list->bottom);
    list->active = 0;
    list->visible = 0;
    list->mode = 0;
    list->group = 0;
    list->cursor = 0;
    list->top = 0;
    list->bottom = 0;
    for (i = 0; i < 10; ++i) {
        list->labels[i] = 0;
        list->values[i] = 0;
        list->links[i] = 0;
    }
}
