#include "match.h"

extern "C" u8 g_0096ec34[];
struct T {
    u32 fn_007df180(s32);
    void fn_007e7760(s32);
};

u32 T::fn_007df180(s32 a1)
{
    s32 self = (s32)this;
    ((T *)self)->fn_007e7760(a1);
    *(s32 *)(self + 23) = -1;
    *(s32 *)(self + 27) = -1;
    *(s8 *)(self + 31) = -1;
    *(s8 *)(self + 32) = -1;
    *(s32 *)self = (u32)g_0096ec34;
    *(s8 *)(self + 4) = 3;
    *(s8 *)(self + 5) = 0;
    *(s8 *)(self + 33) = -1;
    *(s8 *)(self + 6) = 10;
    *(s8 *)(self + 34) = 0;
    return self;
}
