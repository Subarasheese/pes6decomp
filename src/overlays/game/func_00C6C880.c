/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 i4;
} SoundState;

extern void func_0026E840(s32);
extern char D_00CCBB40[];
extern char D_00CCBB42[];

/* Starts the sound once when armed. */
void func_00C6C880(void) {
    SoundState *s = (SoundState *)D_00CCBB40;

    if (*(u8 *)D_00CCBB42 == 0 && s->b3 != 0) {
        func_0026E840(0x8200001A);
        s->i4 = 0;
        s->b2 = 1;
    }
}
