#define using_rud

#include "rud/memory/functions.h"

void
mem_copy(void* dest, const void* src, u64 size) {
    u8* u8_dest = (u8*)(dest);
    const u8* u8_src = (const u8*)(src);

    while (size--) {
        u8_dest[size] = u8_src[size];
    }
}

void
mem_move(void* dest, const void* src, u64 size) {
    u8* u8_dest = (u8*)(dest);
    const u8* u8_src = (const u8*)(src);

    if (dest > src) {
        while (size--) {
            u8_dest[size] = u8_src[size];
        }
    } else {
        for (u32 i = 0; i < size; ++i) {
            u8_dest[i] = u8_src[i];
        }
    }
}

void
mem_set(void* dest, u8 value, u64 size) {
    u8* u8_dest = (u8*)(dest);

    while (size--) {
        u8_dest[size] = value;
    }
}

u64
mem_align_forward(u64 value, u64 align) {
    u64 mod = value % align;

    if (mod == 0) {
        return value;
    }

    return value + (align - mod);
}
