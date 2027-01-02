/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct Job Job;
typedef s32 (*JobStep)(Job *);
struct Job {
    JobStep current, next;
    s32 priority;
    u8 pad0C[0x38 - 0x0C];
    s32 word38;
};

extern char D_003E15C8[];

extern s32 func_00356E00(s32 *, u32 *, JobStep *);
extern Job *Pes6Job_Create(u32, JobStep, s32, const char *);
extern s32 Pes6Job_CopyPayloadOut(void *, void *);
extern void Pes6Job_SetPayloadWord(Job *, s32 *, s32);
extern s32 Pes6Job_SetArg(void *, s32, s32);
extern s32 Pes6Job_SetField4(Job *, JobStep, const char *);
extern s32 func_0030EF30(void);
extern s32 func_0030EEF0(void);
extern void func_00333620(s32, s32);
extern void func_00342250(void);
extern void func_003386D0(s32, s32);
extern s32 func_003208E0(Job *);

s32 func_003207C0(Job *job) {
    JobStep step;
    u32 id;
    Job *n;
    s32 busy;

    if (func_00356E00(&job->word38, &id, &step)) {
        n = Pes6Job_Create(id, step, job->priority, D_003E15C8);
        Pes6Job_CopyPayloadOut(n, job);
        Pes6Job_SetPayloadWord(n, &job->word38, 3);
        Pes6Job_SetArg(job, 0, 5);
        Pes6Job_SetArg(job, 1, 1);
    }
    busy = func_0030EF30();
    if (func_0030EEF0() == 0 && busy == 0) {
        func_00333620(3, 0);
        func_00333620(6, 0);
        func_00333620(5, 0);
        job->word38 = 0;
        func_00342250();
        func_003386D0(0x1C, 0x78);
        Pes6Job_SetField4(job, func_003208E0, D_003E15C8);
        return 1;
    }
    return 0;
}
