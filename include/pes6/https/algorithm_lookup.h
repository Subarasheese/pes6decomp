#ifndef PES6_HTTPS_ALGORITHM_LOOKUP_H
#define PES6_HTTPS_ALGORITHM_LOOKUP_H

#include "pes6/https/ssleay_091b_types.h"

char *func_00BB7948(char *name, int type);
char *func_00BB8220(int nid);
int func_00BB8398(ASN1_OBJECT *object);
const EVP_MD *func_00BB4AF0(char *name), *func_00BB4BC0(int nid),
    *func_00BB4C10(ASN1_OBJECT *object);
const EVP_CIPHER *func_00BB4AD0(char *name), *func_00BB4BE8(int nid),
    *func_00BB4C38(ASN1_OBJECT *object);

#endif
