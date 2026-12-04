/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

typedef struct {
    void *layout;
    s16 fade[4];
    u8 reserved0C[0x50 - 0xC];
    WidgetPosition position;
    s32 *groups, mode, opacity;
    u8 reserved6C[0xA0 - 0x6C];
} MatchDisplayPanel;

extern MatchDisplayPanel D_00CCC130[], *D_003EA874;
extern s32 *func_00C944D0(void);
extern void func_00C944E0(s32 mode);
extern void func_002F9040(void *layout, s32 state), func_002F8FE0(void *layout, s32 state);
extern void func_00C80500(void), func_00C804C0(void), func_00C80470(s32 setting);

void func_00C80530(void) {
    s32 mode = func_002D5410();
    s32 resource;
    s32 *groups;
    void *widget;
    WidgetPosition *position;
    s16 *fade;

    func_00C944E0(mode);
    func_001C48E8(&D_00CCC130[0], 0, sizeof(MatchDisplayPanel));
    D_003EA874 = &D_00CCC130[0];
    D_00CCC130[0].groups = func_00C944D0();
    D_00CCC130[0].mode = mode;
    D_00CCC130[0].opacity = 255;
    resource = func_00C86050();
    groups = D_00CCC130[0].groups;
    D_00CCC130[0].layout = func_002F9390(resource, *groups);
    func_002F9120(D_00CCC130[0].layout, groups, resource);
    func_002F9040(D_00CCC130[0].layout, 0);
    func_002F8FE0(D_00CCC130[0].layout, 0);
    widget = (void *)func_002F9370(D_00CCC130[0].layout);
    position = &D_00CCC130[0].position;
    position->x = 0;
    position->y = 0;
    position->z = 0;
    position->w = 0;
    func_001D7BE0(widget, position);
    fade = D_00CCC130[0].fade;
    func_002D5980(fade, 0);
    func_002D5960(fade, 0);
    func_00C88EC0(8, func_00C80500, func_00C804C0);
    func_00C88DD0(8, func_00C80470, 0);
}
