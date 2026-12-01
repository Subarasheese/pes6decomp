#ifndef PES6_HTTPS_X509_EXTENSION_METHOD_H
#define PES6_HTTPS_X509_EXTENSION_METHOD_H

#include "pes6/https/ssleay_091b_types.h"

typedef struct x509_extension_method_st {
    int nid;
    int data_type;
    int pack_type;
    void (*ex_clear)();
    int (*ex_get_bool)();
    int (*ex_set_bool)();
    int (*ex_get_str)();
    int (*ex_set_str)();
    char *(*ex_get_struct)();
    int (*ex_set_struct)();
    int (*a2i)();
    int (*i2a)();
} X509_EXTENSION_METHOD;
extern STACK *D_00C40618;

#endif
