#include "match.h"

extern "C" u8 g_00b63d28[];
struct T {
    s32 fn_0062ed70(s32);
    s8 fn_00631550(s32);
};

s8 T::fn_00631550(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)g_00b63d28)->fn_0062ed70(a1);
    if (v1 != 0 && *(s8 *)v1 == 81) {
        return 1;
    }
    return 0;
}
