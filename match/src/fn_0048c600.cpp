#include "match.h"

extern "C" u8 g_009689e8[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_0048c600(s8);
};

s32 T::fn_0048c600(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 20);
    *(s32 *)self = (u32)g_009689e8;
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    v1 = *(s32 *)(self + 24);
    if (v1 != 0) {
        fn_009452ca(v1);
        *(s32 *)(self + 24) = 0;
    }
    if ((s8)(a1 & 1) != 0) {
        fn_00944c94(self);
    }
    return self;
}
