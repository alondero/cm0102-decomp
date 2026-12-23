#include "match.h"

struct T {
    void fn_006cfcd0(u32, u32, u32, u32, u32, u32, u32, u32);
    void fn_006ea4e0(u32, u32, u32, u32, u32, u32, u32, u32);
};

void T::fn_006cfcd0(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    u32 self = (u32)this;
    ((T *)(self + 0xf5b2u))->fn_006ea4e0(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}
