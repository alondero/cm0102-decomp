#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a50[];
extern "C" u8 g_00b6b7a8[];
extern "C" u8 g_00b6b7ac[];
extern "C" u8 g_00b6b7b0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00b77c84[];
s32 fn_00725860(s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090c510();
struct T {
    s32 fn_005fd210(s32);
    void fn_005fdd30(s32, s32);
    void fn_00802d00(s32, s32);
};

s32 fn_0071b3d0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s32 *)g_00b77c84 == 0) {
        *(s32 *)g_00b6b7ac = 0;
        *(s32 *)g_00b6b7b0 = 0;
        *(s32 *)g_00b6b7a8 = 0;
        if (*(s8 *)(*(s32 *)(*(s32 *)g_00b67a50 + 52) + 103) != 2 && *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) != 0 && ((T *)*(s32 *)g_00b63c98)->fn_005fd210(0) != 0) {
            ((T *)*(s32 *)g_00b63c98)->fn_005fdd30(fn_0090c510(), 0);
        }
        v3 = fn_00725860(a1);
        if (v3 != 0) {
            return v3;
        }
        if (*(s32 *)g_00b6b7b0 != 0) {
            return -11;
        }
        if (*(s32 *)g_00b6b7a8 != 0) {
            ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
        }
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
