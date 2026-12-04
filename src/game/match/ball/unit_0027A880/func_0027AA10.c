/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball.h"

extern s32 func_0017E140(void), func_00270570(void);
extern void func_0027CF50(void), func_0027AB50(void);
extern void func_001A6B00(struct Pes6BallModel *model);
extern f32 D_00397C28[], D_00397C2C[], D_00397C30[];

void func_0027AA10(void)
{
    if (!func_0017E140())
        return;
    func_0027CF50();
    func_0027AB50();
    if (func_00270570()) {
        D_00397C28[0] = 2.0f;
        D_00397C2C[0] = 3.0f;
        D_00397C30[0] = 10.0f;
    } else {
        D_00397C28[0] = 1.6f;
        D_00397C2C[0] = 2.4f;
        D_00397C30[0] = 4.0f;
    }
    func_001A6B00(Pes6Ball_Current->model);
}
