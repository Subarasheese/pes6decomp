/* compiler: mwcc-3.0.1b198 */
#include "pes6/team_name_lookup.h"

extern const char *func_001F08B0(s32 id);
extern s32 func_001C7E10(const char *left, const char *right);
extern const char D_008888C0[];

const char *func_00824AC0(u16 team, s32 style)
{
    const char *name = 0;
    if (style >= 0 && style < 2)
        name = func_0021E4B0(team, style, 0, 0);
    if (!name)
        name = func_001F08B0(0x01f70055);
    else if (func_001C7E10(name, D_008888C0) == 0)
        name = func_001F08B0(0x01f70055);
    return name;
}
