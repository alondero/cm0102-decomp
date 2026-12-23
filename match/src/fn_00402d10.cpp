#include "match.h"

s32 fn_005e2eb0(s32, s32, s32, s32);
struct T {
    u32 fn_00402d10();
    void fn_00402e70(s32);
    void fn_00403760(s32, s32);
    void fn_00403a70(s32, s32);
};

u32 T::fn_00402d10()
{
    s32 self = (s32)this;
    s32 local_8;
    s32 local_4;
    s32 v1;
    s32 v2;
    ((T *)self)->fn_00403760((u32)&local_8, (u32)&local_4);
    v2 = *&local_8;
    v1 = *&local_4;
    if (*(s32 *)self != v2 || *(s32 *)(self + 4) != v1) {
        ((T *)self)->fn_00403a70(v2, v1);
    }
    *(s32 *)(self + 3049) = 1;
    ((T *)self)->fn_00402e70(0);
    return fn_005e2eb0(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 12));
}
