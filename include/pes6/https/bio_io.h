#ifndef PES6_HTTPS_BIO_IO_H
#define PES6_HTTPS_BIO_IO_H

#include "pes6/https/ssleay_091b_types.h"

extern int func_0010A978(unsigned int descriptor);
extern int func_0010AD30(int descriptor, void *buffer, int length);
extern int *func_001C1AE8(void);

extern long func_00C03F20(int descriptor, const void *buffer, int length, int flags);
extern long func_00C04080(int descriptor, void *buffer, int length, int flags);
extern int func_00C04228(int socket, int how);
extern int *func_00C043E8(void);

extern void func_00BA2910(BIO *bio);
extern void func_00BA28D8(BIO *bio);
extern void func_00BA28E8(BIO *bio);
extern int func_00BD7168(int result);
extern int func_00BD7200(int result);

#endif
