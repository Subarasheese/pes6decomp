/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

typedef struct ProviderObject ProviderObject;
typedef struct {
    u8 reserved00[0x14];
    void (*release)(ProviderObject *);
} ProviderObjectMethods;

struct ProviderObject {
    const ProviderObjectMethods *methods;
};

void func_00BA4FB8(ProviderObject *object)
{
    object->methods->release(object);
}
