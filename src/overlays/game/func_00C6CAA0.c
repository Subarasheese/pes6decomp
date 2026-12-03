/* compiler: mwcc-3.0.1b210 */
#include "types.h"
#include "pes6/menu_widget_release.h"

typedef struct MatchMenuNode {
    u8 reserved00[8];
    struct MatchMenuNode *next;
} MatchMenuNode;
typedef struct {
    u8 reserved00[0x10];
    MatchMenuNode *head;
    s32 field14;
} MatchMenuList;
typedef struct {
    void *widgetGroup;
    u8 reserved04[0x30];
    MatchMenuList lists[2];
} MatchMenuResources;

extern MatchMenuResources D_00CCBB50;
extern s32 D_003EA80C;
extern void Pes6Heap_Free(void *memory);
extern void *func_001C48E8(void *dst, int byte, unsigned int length);
extern void func_00C88E50(u32 slot);

void func_00C6CAA0(void)
{
    s32 side;

    for (side = 0; side <= 1; ++side) {
        MatchMenuNode *node = D_00CCBB50.lists[side].head;
        if (node) {
            do {
                MatchMenuNode *next = node->next;
                Pes6Heap_Free(node);
                node = next;
            } while (node);
        }
        D_00CCBB50.lists[side].head = 0;
        D_00CCBB50.lists[side].field14 = 0;
    }

    if (D_003EA80C) {
        func_002F9110(D_00CCBB50.widgetGroup);
        D_00CCBB50.widgetGroup = 0;
        D_003EA80C = 0;
        func_001C48E8(&D_00CCBB50, 0, sizeof(D_00CCBB50));
        func_00C88E50(0x1b);
        D_003EA80C = 0;
    }
}
