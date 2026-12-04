/* compiler: mwcc-3.0.1b210 */
#include "pes6/file_request_queue.h"

void func_00180030(FileJob *job) {
    job->buffers[1] = job->buffers[0];
}
