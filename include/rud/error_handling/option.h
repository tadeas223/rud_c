#ifndef rud_error_handling_option_h
#define rud_error_handling_option_h

#include "rud/macros.h"
#include <stdlib.h>

#define rud_option(prefix)\
    concat3(rud_, prefix, _option)

#define rud_option_unwrap(prefix)\
    concat3(rud_, prefix, _option_unwrap)

#define rud_option_make_some(prefix)\
    concat3(rud_, prefix, _option_make_some)

#define rud_option_make_none(prefix)\
    concat3(rud_, prefix, _option_make_none)

#define rud_option_template(prefix, type, scope)\
typedef struct {\
    type value;\
    bool some;\
} rud_option(prefix);\
\
scope rud_option(prefix)\
    rud_option_make_some(prefix)(type value) {\
    return (rud_option(prefix)){ .value = value };\
}\
\
scope rud_option(prefix)\
    rud_option_make_none(prefix)() {\
    return (rud_option(prefix)){ .some = false };\
}\
\
scope type \
rud_option_unwrap(prefix)(rud_option(prefix) * self) {\
    if (!self->some) {\
        exit(0);\
    }\
    return self->value;\
}

#endif // rud_error_handling_option_h
