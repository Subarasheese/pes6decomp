#ifndef PES6_MATCH_CAMERA_VIEW_H
#define PES6_MATCH_CAMERA_VIEW_H

#include "pes6/match_camera_playback.h"

typedef struct {
    MatchPosition eye;
    f32 reserved0c;
    MatchPosition target;
    f32 reserved1c;
} MatchCameraView;

/* Each preset supplies a horizontal field limit, two depth limits and camera offsets. */
typedef struct {
    s16 direction, targetHeight, eyeOffsetX, eyeHeight, eyeOffsetZ, minZ, maxZ, halfWidth;
    u16 zoomBase;
} MatchCameraRig;

typedef struct {
    u8 reserved00[5], cameraPreset, reserved06, cameraPad;
} MatchOptionBlock304;

extern MatchCameraRig D_003A89F0[];
extern MatchPosition D_00592720[], D_00592710[];
extern u8 D_00592743[];
extern u16 D_0059274A[];
extern s32 D_00592750[];
extern MatchOptionBlock304 *Pes6OptionData_GetBlock304(void);

void func_001FCF60(void);
void func_001FDF00(MatchCameraView *view);
void func_001FFDB0(Pes6MatchPlayer *player, MatchCameraView *view, s16 zoom);

static inline void copyPosition(MatchPosition *to, const MatchPosition *from) {
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

static inline void readStoredView(MatchCameraView *view) {
    copyPosition(&view->eye, &D_00592720[0]);
    copyPosition(&view->target, &D_00592710[0]);
}

static inline void writeStoredView(const MatchCameraView *view) {
    copyPosition(&D_00592720[0], &view->eye);
    copyPosition(&D_00592710[0], &view->target);
}

#endif
