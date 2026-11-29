#include "pes6/match_report_jobs.h"
s32 Pes6Job_SetField4(MatchJob *job, MatchJobStep next, const char *tag) {
    job->next = next;
    return 1;
}
