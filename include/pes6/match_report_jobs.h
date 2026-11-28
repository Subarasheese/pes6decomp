#ifndef PES6_MATCH_REPORT_JOBS_H
#define PES6_MATCH_REPORT_JOBS_H

#include "pes6/match_job_message.h"

typedef struct {
    u8 reserved00[8], ready, reserved09[0x6f], player, reserved79[0x2ad], squadFlags[2];
} MatchReportRoster;

s32 Pes6Job_SetField4(MatchJob *job, MatchJobStep next, const char *tag);
MatchJob *Pes6Job_Create(u32 id, MatchJobStep run, s32 priority, const char *tag);
s32 Pes6Job_CopyPayloadOut(void *dest, void *source);
s32 Pes6Job_GetArg(void *job, s32 index), Pes6Job_SetArg(void *job, s32 index, s32 value);
s32 func_00345500(MatchJob *job), func_00345670(MatchJob *job);

#endif
