#ifndef PES6_MASTER_FINANCE_PAGE_H
#define PES6_MASTER_FINANCE_PAGE_H

#include "types.h"
typedef struct {
    void *resource, *frames[2], *funds, *total, *value, *limit;
    u8 busy, selection;
} MasterFinancePage;
typedef char check_master_finance_page_size[sizeof(MasterFinancePage) == 0x20 ? 1 : -1];
extern MasterFinancePage *D_003EAEE0;
extern MasterFinancePage *func_00B66CA0(void);
extern s32 func_00B66E20(void), func_00B66F20(void), func_00B67030(void);
extern void func_00B66E70(void), func_00B670A0(void), func_00B671A0(void), func_00B671F0(void);

#endif
