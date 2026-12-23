#include "match.h"

extern "C" u8 g_00b67a2c[];
s32 __stdcall fn_00944c22(s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_0084ca80();
};

s32 T::fn_0084ca80()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    *(s32 *)(self + 44) = 0;
    memset((s32 *)self, 0, 40);
    v1 = self + 40;
    if (fn_00944c22(0, v1, 0) != 0) {
        *(s32 *)v1 = 0;
        return self;
    }
    if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)v1 + 24))(*(s32 *)v1, *(s32 *)g_00b67a2c, 1) != 0) {
        v2 = *(s32 *)v1;
        if (v2 != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v2 + 8))(v2);
        }
        *(s32 *)v1 = 0;
        return self;
    }
    *(s32 *)(self + 44) = 1;
    return self;
}
