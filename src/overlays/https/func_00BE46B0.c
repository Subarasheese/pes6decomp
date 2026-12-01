/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/method_dispatch.h"

typedef struct {
    void (*destroy)(TransformDelegate *);
    void *context;
} DelegateHeader;

void func_00BE46B0(DelegateHeader *header, void *context) {
    header->context = context;
    header->destroy = func_00BE4AE8;
}
