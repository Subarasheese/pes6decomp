/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#pragma opt_pointer_analysis off
#include "pes6/file_request_queue.h"

extern void func_001803A0(s32 resource, char *primary, char *fallback);
extern s32 func_0010A6E8(const char *path, s32 flags, ...);
extern s32 func_0010AAF0(s32 file, s32 offset, s32 origin);
extern s32 func_0010AD30(s32 file, void *buffer, s32 count);
extern s32 func_0010A978(s32 file);
extern void *func_0017F560(FileJob *job, s32 slot, u32 size);

void func_001802A0(FileJob *job)
{
    char primary[256], fallback[256];
    s32 bytes, file;
    FileJob *request = job;

    func_001803A0(request->resource, primary, fallback);
    file = func_0010A6E8(primary, 1);
    if (file < 0) {
        do {
            file = func_0010A6E8(fallback, 1);
        } while (file < 0);
    }
    do {
        s32 result = func_0010AAF0(file, 0, 2);
        bytes = result;
        if (result >= 0)
            break;
    } while (1);
    func_0017F560(request, 0, bytes);
    while (func_0010AAF0(file, 0, 0) < 0) {
    }
    while (func_0010AD30(file, request->buffers[0], bytes) < 0) {
    }
    func_0010A978(file);
}
