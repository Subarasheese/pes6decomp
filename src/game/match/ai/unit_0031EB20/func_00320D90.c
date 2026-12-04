/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_rank.h"

s32 func_00320D90(RankSelection *list) {
    s32 i, j, previous, points;
    points = 0;
    i = 0;
    previous = 0;
    for (; i < list->count; ++i) {
        if (i != 0 && list->records[i - 1].rank != list->records[i].rank) {
            points = list->records[i - 1].points;
            previous = list->records[i - 1].rank;
            if (previous == 1) {
                for (j = 0; j < i; ++j)
                    list->records[j].pointsGap = list->records[j].points - list->records[i].points;
            }
        }
        list->records[i].previousRank = previous;
        list->records[i].pointsGap = points - list->records[i].points;
    }
    return 1;
}
