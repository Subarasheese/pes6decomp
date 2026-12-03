/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"

extern int func_00BC0778(int *references, int delta, int lock, char *file, int line);
extern char D_00C4BDD0[];

void func_00BBA5E0(EVP_PKEY *key)
{
    func_00BC0778(&key->references, 1, 10, D_00C4BDD0, 174);
}
