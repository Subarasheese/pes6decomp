/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/algorithm_lookup.h"

extern const EVP_CIPHER *D_00C3FE90[];
extern const EVP_MD *D_00C3FEB0[];
extern int D_00C40480;
extern char D_00C4DF70[], D_00C4DF78[], D_00C4DEE8[], D_00C4DF88[], D_00C4DF90[];
extern char D_00C4DEC0[], D_00C4DEB8[];

void func_00BD7300(void) {
    D_00C40480 = 0;
    D_00C3FE90[0] = func_00BB4AD0(D_00C4DF70);
    D_00C3FE90[1] = func_00BB4AD0(D_00C4DF78);
    D_00C3FE90[2] = func_00BB4AD0(D_00C4DEE8);
    D_00C3FE90[3] = func_00BB4AD0(D_00C4DF88);
    D_00C3FE90[4] = func_00BB4AD0(D_00C4DF90);
    D_00C3FEB0[0] = func_00BB4AF0(D_00C4DEC0);
    D_00C3FEB0[1] = func_00BB4AF0(D_00C4DEB8);
}
