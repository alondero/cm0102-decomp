#include "match.h"

extern "C" u8 g_00967864[];
extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_00412ed0(s8);
};

s32 T::fn_00412ed0(s8 a1)
{
    s32 self = (s32)this;
    *(s32 *)self = (u32)g_00967864;
    if ((s8)(a1 & 1) != 0) {
        fn_00944c94(self);
    }
    return self;
}
