/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct {
    u8 pad00[0xC];
    u8 replayDisplay;
    u8 flag0D;
    u8 pad0E[2];
    f32 pos[3];
    u8 pad1C[0x10];
    f32 unk2C;
    f32 vy;
    f32 unk34;
    u8 pad38[0x18];
    s32 horizontalSpeed;
    u8 pad54[0xE];
    u8 state;
    u8 pad63[0xFC - 0x63];
    s32 speedHistory[0xE0];
    f32 trajectoryX[0xE0];
    f32 trajectoryY[0xE0];
    f32 trajectoryZ[0xE0];
    u8 padEFC[0x1454 - 0xEFC];
    f32 predX;
    f32 predY;
    f32 predZ;
} BallView;

extern BallView *Pes6Ball_Current;
extern s32 func_002AE670(s32 count);

void func_00287000(void) {
    s32 i;

    Pes6Ball_Current->replayDisplay = 1;
    Pes6Ball_Current->flag0D = 0;
    Pes6Ball_Current->predX = 0.0f;
    Pes6Ball_Current->pos[0] = 0.0f;
    Pes6Ball_Current->predY = -28.0f;
    Pes6Ball_Current->pos[1] = -28.0f;
    Pes6Ball_Current->predZ = 0.0f;
    Pes6Ball_Current->pos[2] = 0.0f;
    Pes6Ball_Current->horizontalSpeed = 0;
    Pes6Ball_Current->unk2C = 0.0f;
    Pes6Ball_Current->vy = 0.0f;
    Pes6Ball_Current->unk34 = 0.0f;
    Pes6Ball_Current->state = 0;
    for (i = 0; i < func_002AE670(0xE0); i++) {
        Pes6Ball_Current->trajectoryX[i] = Pes6Ball_Current->pos[0];
        Pes6Ball_Current->trajectoryY[i] = Pes6Ball_Current->pos[1];
        Pes6Ball_Current->trajectoryZ[i] = Pes6Ball_Current->pos[2];
        Pes6Ball_Current->speedHistory[i] = Pes6Ball_Current->horizontalSpeed;
    }
}
