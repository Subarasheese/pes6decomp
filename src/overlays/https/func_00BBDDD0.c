/* compiler: ee-gcc-2.9-nsa-G0 */
#include "pes6/https/key_object.h"

s32 func_00BBDDD0(KeyObject *key, const KeyMethods *methods, void *parameters,
                  void *argument, void *options)
{
    key->methods = methods;
    return key->methods->initialize(key, parameters, argument, options);
}
