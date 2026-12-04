#ifndef PES6_FORMATION_REVIEW_LIST_H
#define PES6_FORMATION_REVIEW_LIST_H
#include "pes6/formation_confirmation.h"
#include "pes6/scrollbar.h"

extern const u8 D_008EC400[2][8];
extern u8 D_003E793C[2];
s32 func_008D9300(s32 cursor), func_008D90A0(s32 cursor);
s32 func_008D3F30(FormationLegendCursor *move, s32 cursor, s32 minimum, u8 total, u8 visible);
void func_008E03A0(FormationSelection *page, u8 index, s32 enabled);
void func_008E1C70(FormationList *list, u8 index);
void func_008E1150(FormationLegend *legend, s32 row);
void func_008E1120(Scrollbar *bar, FormationLegend *legend);
void func_008E1630(FormationLegend *legend, s32 message);
static inline void refreshFormationMasks(FormationSelection *page) {
    s32 i = 0;
    do {
        func_008E1C30(&page->pages.list, (u8)i, page->labelMasks[i]);
        ++i;
    } while (i < 14);
}

#endif
