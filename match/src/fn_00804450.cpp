#include "match.h"

extern "C" u8 g_00b74448[];
struct T {
    void fn_007b7690(s32);
    s32 fn_007f6cd0(s8, s32);
    void fn_007f6f20(s8, s32);
    s32 fn_00804450();
};

s32 T::fn_00804450()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    ((T *)*(s32 *)g_00b74448)->fn_007f6f20(*(s8 *)self, 0);
    v1 = 0;
    v2 = self + 1;
    do {
        ((T *)((T *)*(s32 *)g_00b74448)->fn_007f6cd0(v1, 0))->fn_007b7690(v2);
        v1 = v1 + 1;
        v2 = v2 + 688;
    } while (v1 < 10);
    return 1;
}
