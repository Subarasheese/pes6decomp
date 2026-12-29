/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern void func_00209A00(void *, u16 clip, s32 frame);
extern s8 *D_003E74CC;

void func_009D7E00(void *arg0) {
    s32 temp_f0;
    u16 var_a1;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 4);
    switch (M2C_FIELD(temp_a0, u16 *, 0x30)) {
    case 0x3C9: var_a1 = 0x3DD; goto block_16;
    case 0x3CB: var_a1 = 0x3DF; goto block_16;
    case 0x3CF: var_a1 = 0x3E3; goto block_16;
    case 0x3C5: var_a1 = 0x3DA; goto block_16;
    case 0x3C3: var_a1 = 0x3D8;
block_16:
        temp_f0 = (s32) (M2C_FIELD(temp_a0, f32 *, 0x38) - (f32) (M2C_FIELD(M2C_FIELD(temp_a0, void **, 4), u16 *, 8) * 2));
        if (((s32 *)(D_003E74CC + 0x2FD8))[var_a1] >= temp_f0) {
            func_00209A00(temp_a0, var_a1, (u16)temp_f0);
        }
        return;
    }
}
