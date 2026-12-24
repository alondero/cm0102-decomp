#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_009452ca(s32);
extern "C" s32 fn_0094ae85(s32);
extern "C" void fn_0094af38(s32);
extern "C" s32 fn_0094af9e(s32);

extern "C" u32 fn_00945a09(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = -1;
    v3 = *(s32 *)(a1 + 12);
    if (v3 & 64) {
        *(s32 *)(a1 + 12) = 0;
        return -1;
    }
    if (v3 & 131) {
        v1 = fn_0094af9e(a1);
        fn_0094af38(a1);
        if (fn_0094ae85(*(s32 *)(a1 + 16)) < 0) {
            v1 = -1;
        } else if ((v2 = *(s32 *)(a1 + 28)) != 0) {
            fn_009452ca(v2);
            *(s32 *)(a1 + 28) = 0;
        }
    }
    *(s32 *)(a1 + 12) = 0;
    return v1;
}
