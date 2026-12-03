/* compiler: mwcc-3.0.1b210 */
#include "pes6/ball.h"
#include "pes6/match_camera_playback.h"

typedef struct {
    MatchPosition eye;
    f32 reserved0c;
    MatchPosition target;
    f32 reserved1c;
} MatchCameraView;
extern void func_001FCF60(void), func_001FDF00(MatchCameraView *view);
extern u8 func_009B4080(void);
extern u8 D_00591E4C[], D_00592742[], D_00592743[];
extern u16 D_0059274A[];

static inline void copyPosition(MatchPosition *to, const MatchPosition *from) {
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

void func_002017C0(s32 force) {
    static u8 D_003E99CC;
    MatchCameraView view;
    MatchPosition temp;
    u8 mode, preset;
    u16 action, savedCameraValue;
    func_001A55C0(&temp);
    copyPosition(&view.eye, &temp);
    func_001A54F0(&temp);
    copyPosition(&view.target, &temp);
    /* Evaluate the camera with a neutral ball action, then restore the match state. */
    mode = D_00591E4C[0];
    action = Pes6Ball_Current->action;
    savedCameraValue = D_0059274A[0];
    preset = D_00592743[0];
    if (preset == 7)
        D_00592743[0] = 6;
    D_00591E4C[0] = func_009B4080();
    Pes6Ball_Current->action = 0;
    D_00592742[0] = 0;
    if (D_003E99CC != func_009B4080() || force)
        func_001FCF60();
    func_001FDF00(&view);
    copyPosition(&temp, &view.eye);
    func_001A5620(&temp);
    copyPosition(&temp, &view.target);
    func_001A5550(&temp);
    D_00592742[0] = 4;
    D_00591E4C[0] = mode;
    Pes6Ball_Current->action = action;
    D_0059274A[0] = savedCameraValue;
    D_00592743[0] = preset;
    D_003E99CC = func_009B4080();
}
