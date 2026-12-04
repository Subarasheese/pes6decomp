#ifndef PES6_MATCH_REPORT_JOBS_H
#define PES6_MATCH_REPORT_JOBS_H

#include "pes6/match_job_message.h"

s32 Pes6Job_SetField4(MatchJob *job, MatchJobStep next, const char *tag);
MatchJob *Pes6Job_Create(u32 id, MatchJobStep run, s32 priority, const char *tag);
s32 Pes6Job_SetPayload(MatchJob *job, const void *payload);
s32 Pes6Job_CopyPayloadOut(void *dest, void *source);
s32 Pes6Job_GetArg(void *job, s32 index), Pes6Job_SetArg(void *job, s32 index, s32 value);
s32 func_00345500(MatchJob *job), func_00345670(MatchJob *job), func_003468C0(MatchJob *job);

#endif
