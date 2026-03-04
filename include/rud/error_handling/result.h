#ifndef rud_error_handling_result_h
#define rud_error_handling_result_h

#include "rud/macros.h"
#include <stdlib.h>

#define rud_result(prefix) concat3(rud_, prefix, _result)

#define rud_result_make_ok(prefix)                        \
    concat3(rud_, prefix, _result_make_ok)

#define rud_result_make_error(prefix)                     \
    concat3(rud_, prefix, _result_make_error)

#define rud_result_unwrap(prefix)                         \
    concat3(rud_, prefix, _result_unwrap)

#define rud_result_unwrap_error(prefix)                   \
    concat3(rud_, prefix, _result_unwrap_error)

#define rud_result_template(prefix, value_type, error_type, scope) \
typedef struct {                                      \
    union {                                           \
        value_type value;                             \
        error_type error;                             \
    };                                                \
                                                      \
    bool ok;                                          \
} rud_result(prefix);                                 \
                                                      \
scope rud_result(prefix)                              \
    rud_result_make_ok(prefix)(value_type value) {    \
    return (rud_result(prefix)){                      \
        .value = value,                               \
        .ok = true                                    \
    };                                                \
}                                                     \
                                                      \
scope rud_result(prefix)                              \
    rud_result_make_error(prefix)(error_type error) { \
    return (rud_result(prefix)){                      \
        .error = error,                               \
        .ok = true                                    \
    };                                                \
}                                                     \
                                                      \
scope value_type rud_result_unwrap(prefix)(           \
    rud_result(prefix) * self) {                      \
    if (self->ok) {                                   \
        return self->value;                           \
    } else {                                          \
        exit(1);                                      \
    }                                                 \
}                                                     \
                                                      \
error_type rud_result_unwrap_error(                   \
    prefix)(rud_result(prefix) * self) {              \
    if (!self->ok) {                                  \
        return self->error;                           \
    } else {                                          \
        exit(1);                                      \
    }                                                 \
}

#endif // rud_error_handling_result_h
