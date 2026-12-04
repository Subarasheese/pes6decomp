/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"

typedef struct {
    s32 kind;
    u8 player, reserved05[0x3b];
} MatchJobEvent;

struct MatchJobEventState {
    s32 state;
    u8 reserved04[4], active, reserved09[4], player, reserved0e[2];
    s32 value10, reserved14;
    u8 eventData[0x20];
    s32 value38;
    u8 players[4], reserved40[0xb], flag4b, reserved4c[0x14], player60, reserved61[0x13];
    MatchJobEvent events[10];
    u8 scratch[0x18], reserved30c[0x10];
    s32 value31c, value320;
    u8 reserved324[0x84], player3a8, reserved3a9[3];
    s32 value3ac, value3b0, value3b4;
};

extern void *func_001C48E8(void *data, s32 value, u32 bytes);

s32 func_0031BC70(MatchJobEventState *job, s32 phase)
{
    switch (phase) {
    case 1:
        job->state = 0;
        job->player60 = 0xff;
        job->value31c = 0;
        job->value320 = 0;
        job->player3a8 = 0xff;
        job->value3ac = 0x8f8f8f8f;
        job->value3b0 = 0;
        job->value3b4 = 0;
        /* fall through */
    case 2:
        job->flag4b = 0;
        job->player = 0xff;
        func_001C48E8(job->eventData, -0x9dcb, sizeof(job->eventData));
        /* fall through */
    case 4:
        job->value38 = 0;
        func_001C48E8(job->players, 0xff, sizeof(job->players));
        job->active = 0;
        job->value10 = 0;
        func_001C48E8(job->events, 0, sizeof(job->events));
        func_001C48E8(job->scratch, 0xabababab, sizeof(job->scratch));
        break;
    }
    return 1;
}
