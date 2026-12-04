/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_review_list.h"
#include "pes6/formation_grid_panels.h"
extern const u16 D_008EC510[][2];
extern void func_008C1430(void *widget, f32 x, f32 y);
extern void func_001F3C80(void *widget, f32 z);
extern void func_002DF0A0(void *animation, const ScrollbarAnchor *point);
extern s32 func_001D7A20(void *widget, ScrollbarAnchor *out, u16 anchor);
extern f32 func_001D79A0(void *widget, u16 anchor);

static inline void colorFormationListItem(FormationList *list, u8 i, s32 choice) {
    if (list->items[i])
        func_001DF460(((FormationRowPanel *)list->items[i])->display, func_008C5050(choice));
}

void func_008E1C70(FormationList *list, u8 index) {
    ScrollbarAnchor position;
    s32 mode = 2;
    s32 i;
    if (!list->layers || !list->value || !list->animation)
        return;
    if (list->name) {
        switch (index) {
        case 14:
            mode = 0;
            break;
        case 15:
            mode = 1;
            break;
        }
        func_001D7A20(list->name, &position, D_008EC510[index][0]);
        func_008C1430(list->value, position.x, position.y);
        func_001D7D80(list->value, (s16)mode);
        func_001D7A20(list->value, &position, 224);
        func_001F3C80(list->layers, func_001D79A0(list->value, 224));
        func_002DF0A0(list->animation, &position);
        for (i = 0; i < 16; i++) {
            if (list->items[(u8)i]) {
                if (list->enabled[(u8)i])
                    func_001DF460(((FormationRowPanel *)list->items[(u8)i])->display,
                                  func_008C5050(1));
                else
                    func_001DF460(((FormationRowPanel *)list->items[(u8)i])->display,
                                  func_008C5050(2));
            }
        }
        if (list->enabled[index])
            colorFormationListItem(list, index, 0);
    }
}
