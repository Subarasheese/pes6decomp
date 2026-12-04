/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_row_position.h"
#include "pes6/widget_resource.h"
extern void func_001D7E40(void *widget, s32 frame), func_001D7F10(void *widget);
extern s32 func_001D7A20(void *widget, LeagueRowPosition *position, u16 anchor);
void *func_00973940(void *root, s32 frame, u16 anchor, LeagueRowPosition *position) {
    void *widget = func_001D7F90(root);
    if (!widget)
        return 0;
    func_001D7E40(widget, frame);
    if (!func_001D7A20(widget, position, anchor)) {
        func_001D7F10(widget);
        return 0;
    }
    func_001D7F10(widget);
    return position;
}
