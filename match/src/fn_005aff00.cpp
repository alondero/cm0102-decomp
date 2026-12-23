#include "match.h"

extern "C" u8 g_009cc2ac[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74450[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00417c10(s32, s32);
    u32 fn_005aff00(s32);
    s8 fn_005b03e0(s32, s32);
    void fn_00802f80(s32, s32, s32, s16);
};

u32 T::fn_005aff00(s32 a1)
{
    s32 self = (s32)this;
    u8 local_d0[8];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = fn_00944e46(*(s32 *)g_00ae2364 * 9);
    *(s32 *)self = v5;
    if (v5 != 0 && a1 != 0) {
        *(s32 *)(self + 4) = a1;
        fn_0066f4e0((u32)local_c8, (u32)g_009cc2ac);
        ((T *)(u32)g_00b74450)->fn_00802f80((u32)local_c8, 0, *(s32 *)g_00ae2364, -1);
        v1 = *(s32 *)g_00ae2364;
        v4 = *(s32 *)g_00ae23bc;
        for (v2 = 0; v2 < v1; v2 = v2 + 1, v4 = v4 + 110) {
            ((T *)(v2 * 9 + *(s32 *)self + 1))->fn_00417c10((u32)local_d0, (u32)g_00ae2c90);
            *(s8 *)(v2 * 9 + *(s32 *)self) = ((T *)self)->fn_005b03e0(*(s32 *)(self + 4), v4);
            if (v2 % 1000 == 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)local_c8, v2, *(s32 *)g_00ae2364, -1);
            }
            v1 = *(s32 *)g_00ae2364;
        }
        ((T *)(u32)g_00b74450)->fn_00802f80((u32)local_c8, v1, v1, -1);
    }
    return self;
}
