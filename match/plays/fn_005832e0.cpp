#include "match.h"

extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6ec;
extern "C" s32 g_009cf6f0;
extern "C" s32 g_009cf6f4;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00dd7ef0;
s16 fn_004b0870(s32);
struct T {
    s8 fn_005832e0(s32, s32);
    s8 fn_008e8a60(s32, s32);
};

s8 T::fn_005832e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if ((a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) && *(s8 *)(a1 + 24) >= 20) {
        v1 = *(s32 *)*(s32 *)(a2 + 20);
        if (v1 == g_009cf6f4) {
            return ((T *)self)->fn_008e8a60(a1, a2);
        }
        if (v1 != g_009cf6f8 && v1 != g_009cf6f0 && v1 != g_009cf6e8 && v1 != g_009cf6ec) {
            return ((T *)self)->fn_008e8a60(a1, a2);
        }
        if (*(s16 *)(*(s32 *)(g_00adadfc + v1 * 4) + 64) != *(u16 *)g_00dd7ef0) {
            return ((T *)self)->fn_008e8a60(a1, a2);
        }
        if (v1 == g_009cf6f8) {
            if (fn_004b0870(*(s16 *)(a2 + 48)) != 150) {
                return ((T *)self)->fn_008e8a60(a1, a2);
            }
        } else if (fn_004b0870(*(s16 *)(a2 + 48)) == 230 || fn_004b0870(*(s16 *)(a2 + 48)) == 160) {
            return 0;
        }
        if ((s8)(*(s8 *)(a1 + 109) - 2) != 0) {
            return 8;
        }
        return 0;
    }
    return ((T *)self)->fn_008e8a60(a1, a2);
}
