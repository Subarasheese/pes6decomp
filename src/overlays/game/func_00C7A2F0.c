/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

typedef struct {
    f32 x, y;
} ScoreboardOrigin;
extern const ScoreboardOrigin *D_003EA844;
extern s32 func_00C7ACD0(void), *func_00C94320(void);
extern u32 func_00C942F0(void), func_00C942E0(void);
extern void func_00C94300(s32 mode, s32 side);
extern s32 func_002F9070(const s32 *groups);
extern void func_002F9040(void *layout, s32 layer), func_002F8FE0(void *layout, s32 layer);
extern s32 D_00CCBF00[], D_00CCBF04[];

static inline void *scoreboardLabel(s32 group, s32 digit) {
    void *entries = (void *)func_002F9320((s32)D_00CCBEE0[0].layout, group);
    return func_002F96F0(entries, digit)->label;
}

static inline s32 lastScoreboardDigit(void) {
    return func_002F9070(D_00CCBEE0[0].groups) - 1;
}

void func_00C7A2F0(void) {
    s32 mode = func_002D5410();
    s32 resource, i;
    s32 *groups;
    const ScoreboardOrigin *origin;
    s16 *fade;

    func_00C94300(mode, func_00C7ACD0());
    D_00CCBEE0[0].groups = func_00C94320();
    D_00CCBF00[0] = func_00C942F0();
    D_00CCBF04[0] = func_00C942E0();
    func_001C48E8(D_00CCBEE0[0].digitVisible, 0, sizeof(D_00CCBEE0[0].digitVisible));
    resource = func_00C86050();
    groups = D_00CCBEE0[0].groups;
    D_00CCBEE0[0].layout = func_002F9390(resource, *groups);
    func_002F9120(D_00CCBEE0[0].layout, groups, resource);
    origin = D_003EA844;
    D_003EA844 = 0;
    if (origin) {
        WidgetPosition position;
        position.x = origin->x;
        position.y = origin->y;
        position.z = 0;
        position.w = 0;
        func_001D7CE0((void *)func_002F9370(D_00CCBEE0[0].layout), &position);
    }
    func_002F9040(D_00CCBEE0[0].layout, 0);
    func_002F8FE0(D_00CCBEE0[0].layout, 0);
    func_002F9040(D_00CCBEE0[0].layout, 1);
    func_001EDAE0(scoreboardLabel(0, 0), 1);
    for (i = 0; i <= lastScoreboardDigit(); ++i)
        func_001DF4F0(scoreboardLabel(1, i), 1);
    func_002F8FE0(D_00CCBEE0[0].layout, 0);
    func_001ED8F0(scoreboardLabel(0, 0), 0);
    for (i = 0; i <= lastScoreboardDigit(); ++i)
        func_001DF420(scoreboardLabel(1, i), 0);
    fade = D_00CCBEE0[0].fade;
    func_002D5980(fade, 255);
    func_002D5960(fade, 16);
}
