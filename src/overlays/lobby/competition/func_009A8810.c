/* compiler: mwcc-3.0.1b210-sdata4 */
#pragma inline_depth(16)
#include "pes6/lobby_member_display.h"

extern void func_0099AD10(s32 mode, char *first, char *second, s32 firstCode, s32 secondCode);
extern void func_001DF4F0(void *label, s32 enabled), func_001D7D80(void *widget, s16 frame),
    func_0081DF10(void *label, s32 visible);
extern char *func_0081D630(s32 group, s32 value);
extern void func_0099D700(void *badge, LobbyMemberBounds *position),
    func_0099D730(void *badge, s32 index);

static inline void setMemberGroupLabels(LobbyMemberRow *row, s32 labelIndex, s32 group, s32 selection)
{
    char *value = func_0081D630(group, selection);
    if (value) {
        char *label;
        if (group < 12)
            label = func_001F08B0(0x01F6003C);
        else
            label = func_001F08B0(0x01F6003D);
        func_0099B470(row->commonLabels[labelIndex], D_009FEE10[labelIndex], label);
        func_0099B470(row->commonLabels[labelIndex + 1], D_009FEE10[labelIndex + 1], value);
    }
}

void func_009A8810(LobbyMemberRow *row, s32 current, s32 id, char *name, s32 firstCode, s32 secondCode,
                   s32 firstGroup, s32 firstValue, s32 secondGroup, s32 secondValue, s32 role, s8 status,
                   s32 rating, s32 limit, s32 compare, s32 firstBadge, s32 secondBadge, s8 showIcon,
                   s32 restricted, s32 style, s16 index)
{
    CompetitionResultColor red = {255, 0, 0, 255};
    char second[4];
    char first[4];
    s32 relation;
    if (row) {
        if (name)
            func_0099B470(row->nameLabel, 12, name);
        if (firstCode > 0 && secondCode > 0) {
            func_0099AD10(0, first, second, firstCode, secondCode);
            func_001DF4F0(((LobbyBoundLabel *)row->labels[5])->handle, 1);
            func_0099B470(row->labels[5], D_009FEDF0[5], first);
            func_001DF4F0(((LobbyBoundLabel *)row->labels[6])->handle, 1);
            func_0099B470(row->labels[6], D_009FEDF0[6], second);
        } else {
            func_001DF4F0(((LobbyBoundLabel *)row->labels[5])->handle, 0);
            func_001DF4F0(((LobbyBoundLabel *)row->labels[6])->handle, 0);
        }
        setMemberGroupLabels(row, 0, firstGroup, firstValue);
        setMemberGroupLabels(row, 2, secondGroup, secondValue);
        relation = func_009A8FB0(id, current, role, status, index);
        if (relation != -1) {
            func_0081D7E0(row->iconB, 1);
            func_001D7D80(row->iconB, (s16)relation);
        } else
            func_0081D7E0(row->iconB, 0);
        func_0099B470(row->labels[3], D_009FEDF0[3], rating, limit);
        if (compare == 1) {
            if (rating >= limit)
                func_0081DDE0(row->labels[3], &red);
            else
                func_0081DDE0(row->labels[3], &row->baseRatingColor);
        }
        func_0081D7E0(row->statusWidget, 1);
        func_0081D7E0(row->nameWidget, 1);
        if (restricted || (firstBadge == 0 && secondBadge == 4)) {
            func_0081DF10(row->badgesLabel, 0);
            func_0081D7E0(row->badges[0], 0);
            func_0081D7E0(row->badges[1], 0);
            func_0081D7E0(row->badgesWidget, 0);
        } else if (firstBadge == 5 || secondBadge == 5) {
            func_0081DF10(row->badgesLabel, 0);
            func_0081D7E0(row->badges[0], 0);
            func_0081D7E0(row->badges[1], 0);
            func_0081D7E0(row->badgesWidget, 1);
            func_001D7D80(row->badgesWidget, 0);
        } else if (firstBadge == secondBadge) {
            func_0081DF10(row->badgesLabel, 0);
            func_0081D7E0(row->badges[0], 1);
            func_0081D7E0(row->badges[1], 0);
            func_0099D700(row->badges[0], &row->badgeBounds[1]);
            func_0099D730(row->badges[0], firstBadge);
            func_0081D7E0(row->badgesWidget, 1);
            func_001D7D80(row->badgesWidget, 0);
        } else {
            func_0081DF10(row->badgesLabel, 1);
            func_0081D7E0(row->badges[0], 1);
            func_0081D7E0(row->badges[1], 1);
            func_0099D700(row->badges[0], &row->badgeBounds[0]);
            func_0099D700(row->badges[1], &row->badgeBounds[1]);
            func_0099D730(row->badges[0], firstBadge);
            func_0099D730(row->badges[1], secondBadge);
            func_0081D7E0(row->badgesWidget, 1);
            func_001D7D80(row->badgesWidget, 1);
        }
        if (restricted) {
            func_001D7D80(row->statusWidget, 1);
            func_001D7D80(row->nameWidget, 1);
        } else if (style) {
            func_001D7D80(row->statusWidget, 2);
            func_001D7D80(row->nameWidget, 2);
        } else {
            func_001D7D80(row->statusWidget, 0);
            func_001D7D80(row->nameWidget, 0);
        }
        {
            s32 iconVisible = showIcon;
            func_0081D7E0(row->iconA, iconVisible);
        }
        func_0081D7E0(row->markerWidget, 0);
    }
}
