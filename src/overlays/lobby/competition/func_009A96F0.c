/* compiler: mwcc-3.0.1b210-sdata4-merged-sections */
#pragma inline_depth(16)
#pragma opt_unroll_loops off
#include "pes6/lobby_member_list.h"

extern s32 func_00819730(void);
extern void func_001D7D80(void *widget, s32 visible), func_001DEFD0(void *handle, s32 *value);
extern void *func_0099D570(s32 type, LobbyMemberBounds *bounds, void *parent, u16 anchor, s32 option);
typedef struct {
    u8 reserved[12];
    void *handle;
} LobbyBoundLabel;
extern u16 D_003E7BC8[2];

static s32 memberLabelIds[7] = {4, 8, 6, 5, 7, 9, 10};
static s32 commonLabelIds[4] = {1, 0, 2, 3};
const char D_00A027D0[8] = " ";

static inline void getMemberBadgeBounds(LobbyMemberRow *row)
{
    s32 i;
    if (row)
        for (i = 0; i < 2; i++)
            func_001D7A20(row->badgesWidget, &row->badgeBounds[i], D_003E7BC8[i]);
}

void func_009A96F0(void *resource, LobbyMemberRow *rows, s32 count)
{
    s32 i, j;
    if (!resource)
        return;
    if (!rows)
        return;
    for (i = 0; i < count; i++) {
        LobbyMemberRow *row = &rows[i];
        row->widget = func_0099AF50(resource, 4, 0);
        for (j = 0; j < 7; j++)
            row->labels[j] = func_0099B690(row->widget, memberLabelIds[j], D_00A027D0);
        row->commonWidget = func_0099AF50(resource, 0, 0);
        for (j = 0; j < 4; j++)
            row->commonLabels[j] = func_0099B690(row->commonWidget, commonLabelIds[j], D_00A027D0);
        if (func_00819730() == 0)
            func_001D7D80(row->commonWidget, 0);
        else
            func_001D7D80(row->commonWidget, 1);
        func_001DEFD0(((LobbyBoundLabel *)row->labels[3])->handle, &row->value34);
        row->statusWidget = func_0099AF50(resource, 8, 0);
        row->nameWidget = func_0099AF50(resource, 10, 0);
        row->nameLabel = func_0099B690(row->nameWidget, 12, D_00A027D0);
        row->markerWidget = func_0099AF50(resource, 3, 0);
        row->badgesWidget = func_0099AF50(resource, 9, 0);
        row->badgesLabel = func_0099B690(row->badgesWidget, 11, D_00A027D0);
        getMemberBadgeBounds(row);
        for (j = 0; j < 2; j++)
            row->badges[j] = func_0099D570(4, &row->badgeBounds[j], row->badgesWidget, D_003E7BC8[j], 0);
        row->iconB = func_0099AF50(resource, 5, 0);
        row->iconA = func_0099AF50(resource, 6, 0);
    }
}
