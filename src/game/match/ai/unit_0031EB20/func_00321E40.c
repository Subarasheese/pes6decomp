/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_rank.h"

s32 func_00321E40(RankSelection *list) {
    s32 i, j, tied, rank, previous, points;
    tied = 0;
    i = 0;
    rank = 1;
    previous = 0;
    points = 0;
    for (; i < list->count; ++i) {
        if (i != 0) {
            if (list->records[i - 1].points != list->records[i].points) {
                for (j = 0; j <= tied; ++j)
                    list->records[i - 1 - j].tiedOthers = tied;
                points = list->records[i - 1].points;
                previous = rank;
                tied = 0;
                rank = i + 1;
                if (previous == 1) {
                    for (j = 0; j < i; ++j)
                        list->records[j].pointsGap =
                            list->records[j].points - list->records[i].points;
                }
            } else {
                ++tied;
                if (i == list->count - 1) {
                    for (j = 0; j <= tied; ++j)
                        list->records[i - 1 - j].tiedOthers = tied;
                }
            }
        }
        list->records[i].previousRank = previous;
        list->records[i].rank = rank;
        list->records[i].pointsGap = points - list->records[i].points;
    }
    return 1;
}
