#ifndef PES6_HTTPS_LOCK_NAMES_H
#define PES6_HTTPS_LOCK_NAMES_H

#include "pes6/https/locking.h"
#include "pes6/https/ssleay_091b_types.h"

enum { PAL_BUILTIN_LOCKS = 27, PAL_APP_LOCK = 24 };
extern char *D_00C3F150[PAL_BUILTIN_LOCKS];
extern STACK *D_00C3F1BC;
extern char D_00C4C108[];
extern char *func_00BC03B0(int type);
extern int func_00BC05D8(void);
extern STACK *func_00BD9A70(int (*compare)());
extern int func_00BD9E98(STACK *stack, char *value);
extern void func_00BC0A88(void *block);

#endif
