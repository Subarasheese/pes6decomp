/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_rank.h"

extern s32 func_00226710(void);
extern s32 func_00320F10(RankSelection *list, s32 previous, s32 start, s32 count);

s32 func_00321D40(RankSelection *list) {
    s32 count, i, previous;
    for (i = 0; i < list->count; ++i) {
        s32 group = list->records[i].tiedOthers;
        if (group) {
            count = group + 1;
            previous = i == 0 ? 0 : list->records[i - 1].rank;
            switch ((u8)func_00226710()) {
            case 20:
            case 15:
                break;
            case 18:
            case 26:
            case 24:
            case 22:
            default:
                func_00320F10(list, previous, i, count);
                break;
            }
            i += count - 1;
        }
    }
    return 1;
}
