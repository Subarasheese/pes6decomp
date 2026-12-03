#ifndef PES6_HTTPS_X509_STORE_OBJECT_H
#define PES6_HTTPS_X509_STORE_OBJECT_H

#include "pes6/rcom_certificate.h"

typedef struct X509_crl_st X509_CRL;

struct x509_object_st {
    s32 type;
    union {
        char *ptr;
        X509 *x509;
        X509_CRL *crl;
        EVP_PKEY *pkey;
    } data;
};

void func_00BE3260(X509 *certificate);
void func_00BE3280(X509 *certificate);

#endif
