#ifndef PES6_MATCH_JOB_MESSAGE_H
#define PES6_MATCH_JOB_MESSAGE_H

#include "types.h"
#include "pes6/bitset.h"
typedef struct {
    u8 reserved00[8], ready, reserved09[0x6f], player, reserved79[0x2ad], squadFlags[2];
} MatchReportRoster;

typedef struct MatchJob MatchJob;
typedef s32 (*MatchJobStep)(MatchJob *);
struct MatchJob {
    MatchJobStep current, next;
    s32 priority;
    u8 reserved0C[0x0d], done, reserved1A[0x12];
    union {
        u32 word;
        u8 byte;
    } arg[4];
    void *payload[8];
};
typedef char check_match_job_size[sizeof(MatchJob) == 0x5c ? 1 : -1];

extern int Pes6Job_SendMessage(s32 id, struct Pes6BitSet *, s32 mode);
extern void Pes6Job_SetDone(MatchJob *);

typedef struct {
    u8 reserved00[14];
    u8 player;
    u8 reserved0f[5];
    void *roster;
} RosterMessage;
extern s32 func_00326790(void *roster, u8 player, s32 mask);
static inline s32 sendRosterFlag(RosterMessage *ctx, s32 message, s32 mask) {
    struct Pes6BitSet result;
    u32 storage;
    Pes6BitSet_Initialize(&result, 1, &storage);
    Pes6BitSet_Write(&result, 0, func_00326790(ctx->roster, ctx->player, mask));
    if (Pes6Job_SendMessage(message, &result, 2))
        return 3;
    return 1;
}

#endif
