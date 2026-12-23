#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_007e6350(s8);
    void fn_007e6370();
};

s32 T::fn_007e6350(s8 a1)
{
    s32 self = (s32)this;
    ((T *)self)->fn_007e6370();
    if ((s8)(a1 & 1) != 0) {
        fn_00944c94(self);
    }
    return self;
}
