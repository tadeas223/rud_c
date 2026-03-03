// clang-format off

#include <stdlib.h>
#include "rud/macros.h"

#ifndef type
#error "type not defined"
#define type int
#endif // type

#ifndef prefix
#error "prefix not defined"
#define prefix int
#endif // prefix

/* ---------------------------------------------------------- */

#ifdef using_rud

#define option(prefix) rud_option(prefix)

#define option_make_some(prefix) rud_option_make_some(prefix)

#define option_make_none(prefix) rud_option_make_none(prefix)

#define option_unwrap(prefix) rud_option_unwrap(prefix)

#endif // using_rud

/* ---------------------------------------------------------- */

#define rud_option(prefix) concat3(rud_, prefix, _option)

#define rud_option_make_some(prefix) \
    concat3(rud_, prefix, _option_make_some)

#define rud_option_make_none(prefix) \
    concat3(rud_, prefix, _option_make_none)

#define rud_option_unwrap(prefix) \
    concat3(rud_, prefix, _option_unwrap)

/* ---------------------------------------------------------- */

typedef struct {
    type value;
    bool some;
} rud_option(prefix);

static inline rud_option(prefix)
rud_option_make_some(prefix)(type value) {
    return (rud_option(prefix)){.value = value};
}

static inline rud_option(prefix)
rud_option_make_none(prefix)(type value) {
    return (rud_option(prefix)){.some = false};
}

static inline type
rud_option_unwrap(prefix)(rud_option(prefix) * self) {
    if (!self->some) {
        exit(0);
    }
    return self->value;
}
