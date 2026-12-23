#include "match.h"

extern "C" s32 fn_00944c94(s32);
struct T {
    u32 fn_005b0b40();
    void fn_005b1940();
};

u32 T::fn_005b0b40()
{
    s32 self = (s32)this;
    ((T *)self)->fn_005b1940();
    return fn_00944c94(*(s32 *)self);
}
