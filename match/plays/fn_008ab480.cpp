#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1d08;
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_008968f0(s32, s32, s32);
    u32 fn_008ab480(s8, s32);
};

u32 T::fn_008ab480(s8 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 < 0 || a1 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1dde);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else if (a2 == 0 || *(s32 *)(self + 3557) != 0) {
        if (*(s32 *)(self + 16) > -1) {
            if (a2 != 0) {
                v5 = *(s8 *)(self + 3562);
            } else {
                v5 = *(s8 *)(self + 3561);
            }
            v4 = self + v5 * 1573;
            v6 = a1 * 73;
            v3 = v6 + v4 + 424;
            if (*(s8 *)(v6 + v4 + 453) != -5) {
                v7 = *(s32 *)v3;
                if (v7 >= 0 && v7 < *(s32 *)g_00ae2364 && fn_0053e990(*(s32 *)g_00ae23bc + v7 * 110, *(s32 *)(v3 + 8), *(s32 *)(v3 + 12), *(s32 *)(v3 + 16), v3 + 20) != 0) {
                    return *(s32 *)g_00ae23bc + *(s32 *)v3 * 110;
                }
            }
        } else {
            v2 = *(s32 *)(self + 4);
            if (v2 != 0) {
                if (a2 != 0) {
                    v1 = v2 + a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                } else {
                    v1 = self + a1 * 446 + 0x2735;
                }
                if (*(s8 *)(v1 + 25) != -5) {
                    return *(s32 *)(v1 + 105);
                }
            } else {
                if (a2 != 0) {
                    return *(s32 *)(self + a1 * 4 + 3568);
                }
                return ((T *)g_00de1d08)->fn_008968f0(*(s32 *)self, a1, *(s32 *)(self + 8));
            }
        }
    }
    return 0;
}
