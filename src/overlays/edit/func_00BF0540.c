/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *group;
    u8 reserved04[12];
    void *items;
} EditTeamResources;

typedef struct {
    void *reserved00;
    EditTeamResources *resource;
    void **widgets;
} EditTeamView;

extern const u16 D_00CBE640[30], D_00CBE680[30];
extern void func_00B8FAD0(void *widget, s8 visible);
extern s32 func_00B8FD20(void **widget, void *resource, s32 id);

void func_00BF0540(EditTeamView *view)
{
    s32 i;
    func_00B8FD20(&view->widgets[0], view->resource->group, 0);
    func_00B8FAD0(view->widgets[0], 1);
    for (i = 0; i < 30; ++i) {
        u16 id = D_00CBE640[i];
        func_00B8FD20(&view->widgets[id], view->resource->items, id);
        func_00B8FAD0(view->widgets[id], 1);
    }
    for (i = 0; i < 30; ++i) {
        u16 id = D_00CBE680[i];
        func_00B8FD20(&view->widgets[id], view->resource->items, id);
        func_00B8FAD0(view->widgets[id], 0);
    }
}
