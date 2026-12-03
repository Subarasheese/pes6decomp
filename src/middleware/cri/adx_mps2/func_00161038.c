/* compiler: ee-gcc-2.96-G0 */
#include "pes6/cri_log.h"
void func_00161038(const char *format, ...) {
    char message[128];
    va_list args;
    if (!D_00383270) {
        va_start(args, format);
        vsprintf(message, format, args);
        va_end(args);
        printf(message);
    }
}
