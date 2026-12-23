#include "match.h"

struct T {
    u32 fn_0069f7c0(u32 *, s16);
};

u32 T::fn_0069f7c0(u32 *index, s16 value)
{
    u32 *self = (u32 *)this;
    u32 base;
    u32 n;
    base = *self;
    n = *index;
    *(u16 *)(base + n * 73 + 6) = (u16)value;
    n = *index;
    base = *self;
    *(u16 *)(base + n * 73 + 8) = (u16)value;
    n = *index;
    base = *self;
    *(u16 *)(base + n * 73 + 12) = (u16)value;
    n = *index;
    base = *self;
    *(u16 *)(base + n * 73 + 10) = (u16)value;
    return n * 73;
}
