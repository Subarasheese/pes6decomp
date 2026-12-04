/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/lobby_member_list.h"

extern void func_001D7F10(void *widget), func_0099D530(void *badge);

static inline void releaseMemberWidget(void **widget)
{
    if (*widget) {
        func_001D7F10(*widget);
        *widget = 0;
    }
}

void func_009A9320(LobbyMemberRow *rows, s32 count)
{
    s32 i, j;
    if (rows) {
        for (i = 0; i < count; i++) {
            LobbyMemberRow *row = &rows[i];
            releaseMemberWidget(&row->widget);
            for (j = 0; j < 7; j++)
                row->labels[j] = 0;
            releaseMemberWidget(&row->commonWidget);
            for (j = 0; j < 4; j++)
                row->commonLabels[j] = 0;
            releaseMemberWidget(&row->statusWidget);
            releaseMemberWidget(&row->nameWidget);
            row->nameLabel = 0;
            releaseMemberWidget(&row->markerWidget);
            releaseMemberWidget(&row->badgesWidget);
            row->badgesLabel = 0;
            for (j = 0; j < 2; j++) {
                if (row->badges[j]) {
                    func_0099D530(row->badges[j]);
                    row->badges[j] = 0;
                }
            }
            releaseMemberWidget(&row->iconB);
            releaseMemberWidget(&row->iconA);
        }
    }
}
