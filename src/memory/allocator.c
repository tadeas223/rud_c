#define using_rud

#include "rud/memory/allocator.h"

rud_result(voidp_alloc_error)
rud_try_allocate(rud_u64 size) {
    void* p = malloc(size);
    if(p == nullptr) {
        return result_make_error(voidp_alloc_error)(
            alloc_error_oom
        );
    } else {
        return result_make_ok(voidp_alloc_error)(p);
    }
}

rud_result(voidp_alloc_error)
rud_try_reallocate(void* ptr, rud_u64 new_size) {
    void* p = realloc(ptr, new_size);
    if(p == nullptr) {
        return result_make_error(voidp_alloc_error)(
            alloc_error_oom
        );
    } else {
        return result_make_ok(voidp_alloc_error)(p);
    }
}

/* ---------------------------------------------------------- */

void*
rud_allocate(rud_u64 size) {
    return malloc(size);
}

void*
rud_reallocate(void* ptr, rud_u64 new_size) {
    return realloc(ptr, new_size);
}

void
rud_deallocate(void* ptr) {
    free(ptr);
}
