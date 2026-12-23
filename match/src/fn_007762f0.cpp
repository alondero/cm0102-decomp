#include "match.h"

extern "C" u8 g_00de1d08[];
s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
struct T {
    void fn_00896c60(s32, s32, s32, s32);
};

u8 __stdcall fn_007762f0(s32 a1, s8 a2, s32 a3)
{
    s8 v1;
    s8 v2;
    s32 v3;
    if (a2 != 0 && a2 != 1) {
        v3 = fn_0053b4f0(a1);
    } else {
        v3 = fn_0053b3d0(a1);
    }
    ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v3, a3, 1, 1);
    ((T *)*(s32 *)g_00de1d08)->fn_00896c60(v3, a3, 0, 1);
    v2 = 0;
    while (1) {
        if (a3 != *(s32 *)(v3 + v2 * 4 + 215)) {
            v2 = v2 + 1;
            if (v2 >= 50) {
                break;
            }
        } else {
            *(s32 *)(v3 + v2 * 4 + 215) = 0;
            v1 = *(s8 *)(a3 + 94) & 3;
            *(s32 *)(a3 + 36) = 0;
            *(s8 *)(a3 + 40) = 0;
            *(s8 *)(a3 + 94) = v1;
            return v1;
        }
    }
    return v2;
}
