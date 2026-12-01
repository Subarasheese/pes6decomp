/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/ssleay_091b_types.h"

typedef struct x509_st X509;
extern BIO_METHOD *func_00BA9C90(void);
extern BIO *func_00BA29D8(BIO_METHOD *method);
extern ASN1_STRING *func_00BDCBA0(X509 *cert);
extern int func_00BB5160(BIO *bio, ASN1_STRING *value);
extern int func_00BA2E98(BIO *bio, char *out, int size);
extern int func_00BA2B20(BIO *bio);

char *func_00BDD0A8(X509 *cert, char *out, int size) {
    BIO *bio;

    *out = 0;
    bio = func_00BA29D8(func_00BA9C90());
    if (bio) {
        func_00BB5160(bio, func_00BDCBA0(cert));
        func_00BA2E98(bio, out, size);
        func_00BA2B20(bio);
        return out;
    }
    return 0;
}
