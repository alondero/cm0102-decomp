#include "match.h"

struct D { s16 day; u16 year; };
struct T {
    s16 day; u16 year;
    u32 fn_00456740(D, u32);
};

u32 T::fn_00456740(D a1, u32 a2)
{
    s32 self = (s32)this;
    if (a1.year < *(u16 *)(self + 2)) return 1;
    if (a1.year > *(u16 *)(self + 2)) return 0;
    return a1.day < *(s16 *)self;
}
