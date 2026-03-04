#ifndef rud_memory_functions_h
#define rud_memory_functions_h

#include "rud/types.h"

void
rud_mem_copy(void* dest, const void* src, rud_u64 size);

void
rud_mem_move(void* dest, const void* src, rud_u64 size);

void
rud_mem_set(void* dest, rud_u8 value, rud_u64 size);

bool
rud_mem_equals(const void* ptr1, const void* ptr2, rud_u64 size);

#endif // rud_memory_functions_h
