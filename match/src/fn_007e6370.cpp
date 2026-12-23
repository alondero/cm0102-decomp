#include "match.h"

extern "C" u8 g_0096f074[];
struct T {
    s32 fn_0048c650();
    s32 fn_007e6370();
};

s32 T::fn_007e6370()
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_0096f074;
    return ((T *)self)->fn_0048c650();
}
