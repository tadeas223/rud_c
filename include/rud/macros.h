#ifndef rud_macros_h
#define rud_macros_h

#define concat_inner(x, y) x##y
#define concat(x, y) concat_inner(x, y)
#define concat3(x, y, z) concat(concat(x, y), z)

#endif
