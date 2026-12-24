#include "match.h"

struct T {
    s8 h() { return *(s8 *)((s32)this + 0x8ea8); }
    s8 d() { return *(s8 *)((s32)this + 0x8ea7); }
    s32 am() { s8 m = h(); s8 w = d(); return w >= 2 && w <= 6 && m >= 0 && m <= 1; }
    s32 pm() { s8 m = h(); s8 w = d(); return w >= 2 && w <= 6 && m >= 10 && m <= 11; }
    s8 fn_006d58f0();
};

s8 T::fn_006d58f0()
{
    if (am()) return 1;
    if (pm()) return -1;
    return 0;
}
