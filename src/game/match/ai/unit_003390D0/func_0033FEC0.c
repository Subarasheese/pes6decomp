/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_score_report.h"

extern int func_0024ECF0(int);
extern s32 func_003388B0(s32);
extern int func_0024ED00(void);
extern char D_00591DB7[];

s32 func_0033FEC0(MatchJob *job) {
    s32 phase;

    phase = func_0024ED00() & 0xFF;
    switch (phase) {
    case 1:
        if ((*(u8 *)D_00591DB7) != 0) {
            func_0024ECF0(2);
        }
        break;
    case 2:
        if ((*(u8 *)D_00591DB7) == 0) {
            func_0024ECF0(3);
        }
        break;
    }
    if (phase == 3) {
        func_003388B0(3);
        Pes6Job_SetDone(job);
    }
    return 1;
}
