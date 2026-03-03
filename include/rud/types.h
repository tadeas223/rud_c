#ifndef RUD_TYPES_H
#define RUD_TYPES_H

#ifdef using_rud

#define u8 rud_u8
#define u16 rud_u16
#define u32 rud_u32
#define u64 rud_u64

#define s8 rud_s8
#define s16 rud_s16
#define s32 rud_s32
#define s64 rud_s64

#define f32 rud_f32
#define f64 rud_f64

#define ascii rud_ascii;

#endif

typedef unsigned char rud_u8;
typedef unsigned short rud_u16;
typedef unsigned int rud_u32;
typedef unsigned long rud_u64;

typedef signed char rud_s8;
typedef signed short rud_s16;
typedef signed int rud_s32;
typedef signed long rud_s64;

typedef float rud_f32;
typedef double rud_f64;

typedef char rud_ascii;

#endif
