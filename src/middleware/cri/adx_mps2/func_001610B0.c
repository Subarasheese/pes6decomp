/* compiler: ee-gcc-2.96-G0 */
#include "pes6/cri_log.h"
void func_001610B0(const char *format, ...) {
    char message[128];
    va_list args;
    if (D_00383270 != 2) {
        va_start(args, format);
        vsprintf(message, format, args);
        va_end(args);
        printf(message);
    }
}
