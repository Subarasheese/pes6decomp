/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_resource_list.h"
void func_001B9640(MatchLoadJob *job) {
    if (job) {
        func_001B92F0(job->records, job->count);
        freeMatchLoadJob(job);
    }
}
