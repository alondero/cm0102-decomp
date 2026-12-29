#include "match.h"

struct D { s16 day; u16 year; };
struct T {
    s16 day; u16 year;
    u32 fn_00456770(D, u32);
};

u32 T::fn_00456770(D other, u32 value)
{
    s32 self = (s32)this;
    if (other.year > *(u16 *)(self + 2)) return 1;
    if (other.year < *(u16 *)(self + 2)) return 0;
    return other.day > *(s16 *)self;
}
