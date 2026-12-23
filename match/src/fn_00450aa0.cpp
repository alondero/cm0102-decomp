#include "match.h"

s32 fn_00441c10(s32, s32, s64, s32);
struct T {
    s64 fn_0043f460(s32);
    s32 fn_00450aa0(s32, s32, s32);
};

s32 T::fn_00450aa0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s64 v1;
    return fn_00441c10(a1, a2, ((T *)self)->fn_0043f460(a3), a3);
}
