/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_team_grid.h"

extern void *func_00973CD0(void *root, s32 child), *func_00973AA0(void *frame, u16 child, ...);
extern void func_001D7D80(void *widget, s16 frame);
extern void *func_00973940(void *root, s32 frame, u16 anchor, LeagueRowPosition *bounds);
extern void func_00973C70(void *widget, const LeagueRowPosition *bounds),
    Pes6Sprite_SetPositionZ(void *widget, f32 depth);
extern f32 func_001D79A0(void *widget, u16 anchor);
extern void *func_001EE0D0(void),
    *func_00957640(void *root, s32 format, s32 slot, const LeagueRowPosition *bounds, s32 flags);
extern void *func_00971E80(void *root, u16 anchor, s32 field, s32 alignment, s32 width,
                           const char *text);
static const char sampleClub[] = "ACM", sampleDivision[] = "Div1";

void func_00B67990(void) {
    void *frame;
    s32 i;
    MasterTeamGrid *page;
    f32 frameDepth, gridDepth;
    LeagueRowPosition origin, first, step, position;
    page = func_00B68690();
    if (!page)
        return;
    frame = func_00973CD0(page->resources[0], 0);
    page->frame = frame;
    page->name = func_00973AA0(frame, 2, sampleClub);
    func_00973AA0(frame, 0);
    func_00973AA0(frame, 1);
    func_001D7D80(frame, 0);
    page->gridFrame = func_00973CD0(page->resources[1], 2);
    func_00973940(page->resources[0], 0, 0, &origin);
    func_00973C70(page->gridFrame, &origin);
    frameDepth = func_001D79A0(page->frame, 0);
    gridDepth = func_001D79A0(page->gridFrame, 9);
    Pes6Sprite_SetPositionZ(page->gridFrame, func_001D79A0(page->frame, 0));
    func_00973940(page->resources[1], 2, 8, &first);
    func_00973940(page->resources[1], 2, 9, &step);
    page->container = func_001EE0D0();
    func_001EDAE0(page->container, 1);
    func_001EDA30(page->container, 1);
    func_001ED880(page->container, frameDepth + gridDepth);
    for (i = 0; i < MASTER_GRID_CELLS; ++i) {
        position.x = (first.x + origin.x) + step.z * (f32)(i % MASTER_GRID_COLUMNS);
        position.y = (first.y + origin.y) + step.w * (f32)(i / MASTER_GRID_COLUMNS);
        position.w = first.w;
        position.z = first.z;
        page->badges[i] = func_00957640(page->container, 4, i, &position, 0);
    }
    page->cursor = func_009722D0(page->gridFrame, 7, 6, 1, 0, 0);
    page->divisionName = func_00971E80(page->gridFrame, 5, 1, 0, 10, sampleDivision);
}
