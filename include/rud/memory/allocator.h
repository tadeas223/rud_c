#ifndef rud_memory_allocator_h
#define rud_memory_allocator_h

#include "rud/types.h"

typedef enum {
    alloc_error_oom,
} alloc_error;

#ifndef rud_error_handling_result_voidp_alloc_error_h
#define rud_error_handling_result_voidp_alloc_error_h
#define value_type void*
#define error_type alloc_error
#define prefix voidp_alloc_error
#include "rud/error_handling/result.h"
#endif // rud_error_handling_result_voidp_alloc_error_h

/* ---------------------------------------------------------- */

rud_result(voidp_alloc_error)
rud_try_allocate(rud_u64 size);

rud_result(voidp_alloc_error)
rud_try_reallocate(void* ptr, rud_u64 new_size);

/* ---------------------------------------------------------- */

void*
rud_allocate(rud_u64 size);

void*
rud_reallocate(void* ptr, rud_u64 new_size);

void
rud_deallocate(void* ptr);

#endif // rud_memory_allocator_h
