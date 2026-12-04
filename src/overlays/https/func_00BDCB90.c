/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/certificate_entry.h"

typedef struct {
    u8 reserved00[0x14];
    X509_NAME *subject;
} CertificateInfo;

struct x509_st {
    u8 reserved00[4];
    CertificateInfo *info;
};

X509_NAME *func_00BDCB90(X509 *certificate) {
    return certificate->info->subject;
}
