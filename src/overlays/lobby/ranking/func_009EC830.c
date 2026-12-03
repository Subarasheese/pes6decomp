/* compiler: mwcc-3.0.1b151 */
#include "pes6/lobby_ranking_format.h"

typedef char *RankingColumnFormatter(char *out, const char *format, s32 index);
typedef struct {
    s32 widget;
    RankingColumnFormatter *format;
} RankingColumnEntry;

extern RankingColumnFormatter func_009EC9B0, func_009EC950, func_009EC8F0, func_009EC890, func_009EC830;

RankingColumnEntry D_00A00610[] = {
    {10, func_009EC9B0}, {11, func_009EC950}, {12, func_009EC8F0},
    {13, func_009EC890}, {14, func_009EC830}, {0, 0}
};

char *func_009EC830(char *out, const char *format, s32 index)
{
    return lobby_format_ranking_column(out, format, index, 4);
}
