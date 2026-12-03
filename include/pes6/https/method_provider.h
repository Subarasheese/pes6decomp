#ifndef PES6_HTTPS_METHOD_PROVIDER_H
#define PES6_HTTPS_METHOD_PROVIDER_H

#include "pes6/https/property_context.h"

typedef struct HttpsExtendedPropertyContext HttpsExtendedPropertyContext;
typedef void *HttpsMethodProvider(void);

extern HttpsMethodProvider *D_00C3D280;
extern HttpsMethodProvider *D_00C3F258;

extern HttpsPropertyContext *func_00BB18D0(void *method);
extern HttpsExtendedPropertyContext *func_00BC6608(void *method);

#endif
