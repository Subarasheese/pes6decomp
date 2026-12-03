/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssl_lifetime.h"

extern int func_00BC0778(int *references, int delta, int lock, char *file, int line);
extern char D_00C4E0C8[];

void func_00BD9070(SSL_SESSION *session)
{
    func_00BC0778(&session->references, 1, 14, D_00C4E0C8, 399);
}
