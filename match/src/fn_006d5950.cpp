#include "match.h"

struct T {
    void fn_006ce310(s32, s32, s32, s32, s32, s32, s8);
    u8 fn_006d5950(u32);
};

u8 T::fn_006d5950(u32 a1)
{
    s32 self = (s32)this;
    s8 local_4;
    s8 local_3;
    s8 local_2;
    s8 local_1;
    s8 v1;
    s8 v2;
    ((T *)self)->fn_006ce310(*(s32 *)&a1, (u32)&a1, (u32)&local_4, (u32)&local_1, (u32)&local_3, (u32)&local_2, 0);
    v2 = *(s8 *)&a1;
    v1 = *&local_4;
    if (v2 >= v1 && (*&local_3 == 0 || *&local_2 != 0 || *&local_1 != 0 || v2 > v1)) {
        return 0;
    }
    return 1;
}
