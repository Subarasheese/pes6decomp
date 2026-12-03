/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/x509_store_object.h"

void func_00BDD640(X509_OBJECT *object)
{
    if (object->type == 1)
        func_00BE3280(object->data.x509);
}
