#include "types.h"

typedef struct {
    u8 beforeRoot[CUP_DRAW_ROOT];
    void *root;
    u8 beforeGroup[CUP_DRAW_GROUP - CUP_DRAW_ROOT - 4];
    void *group;
    u8 beforeTeam[CUP_DRAW_TEAM - CUP_DRAW_GROUP - 4];
    u16 selectedTeam;
} CupDrawPage;

extern u32 CUP_DRAW_PAGE(void);
extern u16 CUP_DRAW_SELECTED(void);
extern s32 CUP_DRAW_CONTAINS(u16 team);
extern void func_002EC3D0(void *root, s32 entry, s32 state);
extern void func_00972020(void *group, s32 visible);

void CUP_DRAW_UPDATE(void)
{
    CupDrawPage *page = (CupDrawPage *)CUP_DRAW_PAGE();
    if (page != 0) {
        if (CUP_DRAW_SELECTED() == 0xffff) {
            func_002EC3D0(page->root, 1, 0);
            func_00972020(page->group, 0);
        } else if (CUP_DRAW_CONTAINS(page->selectedTeam) == 1) {
            func_002EC3D0(page->root, 1, 0);
            func_00972020(page->group, 1);
        } else {
            func_002EC3D0(page->root, 1, 1);
            func_00972020(page->group, 0);
        }
    }
}
