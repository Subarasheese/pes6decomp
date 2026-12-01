/* compiler: ee-gcc-2.9 */
#include "pes6/netcnf_string_request.h"

s32 func_002DA730(const char *name)
{
    NetcnfStringRequest *request;

    func_002D9D28();
    request = &D_005E5F40;
    strcpy(request->first, name);
    return func_002DB028(D_005E5F00, request, 7);
}
