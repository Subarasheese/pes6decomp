/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct ActionJob ActionJob;

void Pes6Job_SetField4(ActionJob *, s32 (*)(ActionJob *), const char *);
s32 func_00312FE0(ActionJob *);
s32 func_00313880(ActionJob *);
s32 func_00333600(s32);
s32 func_0030F380(void);
s32 func_0030DBA0(void);
s32 func_0030F240(u8 *);
s32 func_00332FA0(void);
extern const char D_003E1500[];

static inline s32 can_start(void) {
    u8 buf;

    if (func_00333600(3) != 0) {
        return 0;
    }
    if (func_0030F380() != 0) {
        return 0;
    }
    if (func_0030DBA0() == 0) {
        return 0;
    }
    if (func_0030F240(&buf) != 0) {
        return 1;
    }
    return 0;
}

s32 func_00313020(ActionJob *job) {
    if (!can_start()) {
        Pes6Job_SetField4(job, func_00312FE0, D_003E1500);
        return 0;
    }
    if (func_00332FA0() != 0) {
        return 0;
    }
    Pes6Job_SetField4(job, func_00313880, D_003E1500);
    return 1;
}
