#include "match.h"

extern "C" u8 g_00989858[];
extern "C" u8 g_009899e0[];
extern "C" u8 g_00989adc[];
extern "C" u8 g_00b74450[];
void fn_0041bfb0();
s32 fn_0041c9d0(s32, s32);
s32 fn_0041cdd0(s32, s32);
s32 fn_0090bde0(s32, s32);
struct T {
    s32 fn_007fee80();
    void fn_007feeb0(s32);
};

u32 fn_0041c670(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s8 *)((T *)(u32)g_00b74450)->fn_007fee80() != 92 && *(s8 *)((T *)(u32)g_00b74450)->fn_007fee80() != 0) {
        return 0;
    }
    if (*(s32 *)g_00989858 == 0) {
        ((T *)(u32)g_00b74450)->fn_007feeb0((u32)g_00989adc);
        return 1;
    }
    if (a1 != 0) {
        v5 = fn_0041cdd0(a1, a2);
        if (v5 != 0) {
            ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v5));
            return 1;
        }
        if (a3 != 0) {
            return 0;
        }
        v4 = *(s32 *)(a1 + 56);
        if (v4 != 0) {
            v3 = *(s32 *)(v4 + 31);
            if (v3 != 0) {
                v2 = fn_0041c9d0(v3, a2);
                if (v2 != 0) {
                    ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v2));
                    return 1;
                }
            }
        }
    } else {
        if (a3 != 0) {
            return 0;
        }
    }
    v1 = fn_0041cdd0(0, a2);
    if (v1 != 0) {
        ((T *)(u32)g_00b74450)->fn_007feeb0(fn_0090bde0((u32)g_009899e0, v1));
        return 1;
    }
    fn_0041bfb0();
    return 1;
}
