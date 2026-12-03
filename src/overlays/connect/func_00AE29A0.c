/* compiler: mwcc-3.0.1b210 */
#include "types.h"

#include "pes6/connect_flags.h"

extern ConnectFlags D_003EAF30;
extern void func_00AECA90(void);

void func_00AE29A0(void)
{
    D_003EAF30.active = 0;
    func_00AECA90();
}
