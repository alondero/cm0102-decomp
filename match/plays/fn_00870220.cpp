#include "match.h"

extern "C" s32 g_00dd7f00;
struct T {
    s32 fn_0086f5b0(s32, s32);
};

s32 fn_00870220(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)a2;
    v1 = 0;
    v5 = *(s32 *)(*(s32 *)a1 + 207);
    v2 = 0;
    if (v5 != 0) {
        v1 = ((T *)g_00dd7f00)->fn_0086f5b0(v5, 1);
    }
    v3 = *(s32 *)(v4 + 207);
    if (v3 != 0) {
        v2 = ((T *)g_00dd7f00)->fn_0086f5b0(v3, 1);
    }
    if (v1 == 0) {
        if (v2 == 0) {
            return 0;
        }
        return 1;
    }
    if (v2 == 0) {
        return -1;
    }
    return *(s32 *)(v2 + 186) - *(s32 *)(v1 + 186);
}
