/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u8 selection, reserved01;
    u16 cursor;
    u32 page[];
} FormationList;
extern void func_008D4B00(void *page, s32 selection);

void func_008E2A20(FormationList *list, s32 selection) {
    list->selection = selection;
    func_008D4B00(list->page, selection);
}
