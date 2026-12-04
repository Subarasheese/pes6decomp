/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

typedef struct {
    void *reserved00[3], *layer;
} FormationListItem;
extern void *func_008C5050(s32 style);
extern void func_001DF460(void *layer, void *style);

void func_008E1BA0(FormationList *list, s32 index, s32 enabled) {
    list->enabled[(u8)index] = enabled;
    if (list->items[(u8)index]) {
        if (list->enabled[(u8)index]) {
            void *style = func_008C5050(1);
            func_001DF460(((FormationListItem *)list->items[(u8)index])->layer, style);
        } else {
            void *style = func_008C5050(2);
            func_001DF460(((FormationListItem *)list->items[(u8)index])->layer, style);
        }
    }
}
