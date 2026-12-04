/* compiler: mwcc-3.0.1b151 */
#include "pes6/lobby_ranking_format.h"

char *func_009EC8F0(char *out, const char *format, s32 index)
{
    return lobby_format_ranking_column(out, format, index, 2);
}
