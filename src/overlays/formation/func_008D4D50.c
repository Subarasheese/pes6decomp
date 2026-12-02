/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_widget_panel.h"

extern void func_002DF960(void *cursor), func_002DC1D0(void *list);
extern void func_001D7F10(void *widget), func_001F1EA0(void *group);

void func_008D4D50(FormationWidgetPanel *panel)
{
    s32 i;
    func_002DF960(panel->cursor);
    func_002DC1D0(panel->list);
    for (i = 0; i < 2; ++i)
        func_001D7F10(panel->second[i]);
    for (i = 0; i < 2; ++i)
        func_001D7F10(panel->first[i]);
    func_001F1EA0(panel->group);
    func_008D4D10(panel);
}
