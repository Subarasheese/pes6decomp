/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/certificate_store.h"

extern void func_00BE3280(void *certificate);
extern void func_00BC0A88(void *block);

void func_00BDD458(X509_OBJECT *object) {
    if (object->type == X509_LU_X509)
        func_00BE3280(object->data.x509);
    func_00BC0A88(object);
}
