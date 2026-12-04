/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_resource_list.h"
s32 func_001B9690(MatchLoadJob *job) {
    s32 done = 1;
    if (job) {
        s32 stage = job->stage;
        done = 0;
        switch (stage) {
        case 0:
            func_001B94C0(job->records, job->count);
            ++stage;
            break;
        case 1:
            if (!func_001B93D0(job->records, job->count))
                break;
            ++stage; /* fall through */
        case 2:
        default:
            done = 1;
            break;
        }
        job->stage = stage;
    }
    if (done == 1 && job)
        freeMatchLoadJob(job);
    return done;
}
