/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_archive.h"
#include "pes6/resource_bank_load.h"

extern void func_00151550(const void *list);

void func_0017E180(LoadedResource *request) {
    ResourceArchiveFile *file = request->file;
    func_001CDAD0(file);
    func_00151550(file);
    if (request)
        *request->destination = file;
}
