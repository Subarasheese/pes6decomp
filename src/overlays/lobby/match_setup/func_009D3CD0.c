/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_detail_panel.h"

extern const char D_00A02FC8[];
extern void func_001DF820(void *text, const char *value);

s32 func_009D3CD0(s32 group, const char *value)
{
    MenuWidgetEntry *entry;

    if (!D_00A7DE08[0])
        return 0;
    if (group < 0 || group >= 2)
        return 0;
    entry = D_00A7DE08[0]->headings[group];
    if (!entry)
        return 0;
    if (!value || !value[0])
        value = D_00A02FC8;
    func_001DF820(entry->label, value);
    return 1;
}
