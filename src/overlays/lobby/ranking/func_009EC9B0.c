/* compiler: mwcc-3.0.1b151 */
#include "pes6/lobby_ranking_format.h"

s32 D_00A005E0[][RANKING_MESSAGE_COLUMNS] = {
    {0x01fd0014, 0x01f70006, 0x01f7004b, 0x01f7004c, 0x01f7004d},
    {0x01fd0014, 0x01fd0012, 0x01fd0010, 0x01fd0011, 0x01f70005},
};

char *func_009EC9B0(char *out, const char *format, s32 index)
{
    return lobby_format_ranking_column(out, format, index, 0);
}
