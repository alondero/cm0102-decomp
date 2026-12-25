#include "match.h"

struct T {
    s32 fn_008b4b20(s32, s32);
    u32 fn_008b4db0(s32);
};

u32 T::fn_008b4db0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    *&local_4 = 0;
    v1 = ((T *)self)->fn_008b4b20(a1, (u32)&local_4);
    v3 = *&local_4;
    for (v2 = 0; v2 < v1; v2 = v2 + 1, v3 = v3 + 8) {
        if (*(s8 *)(v3 + 7) > 50) {
            return 1;
        }
    }
    return 0;
}
