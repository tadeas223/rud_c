#ifndef rud_strings_string_h
#define rud_strings_string_h

#include "rud/types.h"

typedef struct {
    rud_ascii chars;
    rud_u32 len;
} rud_string;

rud_ascii*
rud_string_to_cstr(rud_string* self);

rud_ascii
rud_string_get(rud_string* self, rud_u32 index);

#endif // rud_strings_string_h
