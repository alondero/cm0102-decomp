#include "match.h"

struct T {
    s32 fn_00522360(s32, s32);
};

s32 T::fn_00522360(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v4 = *(s32 *)(a1 + 87);
    if (v4 != 0) {
        v3 = *(s16 *)(v4 + 105);
    } else {
        v3 = 0;
    }
    v2 = *(s32 *)(a2 + 87);
    if (v2 != 0) {
        v1 = *(s16 *)(v2 + 105);
    } else {
        v1 = 0;
    }
    if (v3 >= v1) {
        return v3 <= v1 ? 0 : a2;
    }
    return a1;
}
