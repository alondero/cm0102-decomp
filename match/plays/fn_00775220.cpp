#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf78c;
extern "C" s32 g_009cf790;
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cf8a0;
extern "C" s32 g_009cf964;
extern "C" u8 g_00a5b2a4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006a3770(s32, s32);
    void fn_00775220(s32, s32);
};

void T::fn_00775220(s32 a1, s32 a2)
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
    s32 v8;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1bb2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v3 = *(s32 *)a1;
        v2 = *(s32 *)(self + 4) + v3 * 110 + 4;
        v4 = *(s32 *)v2;
        if (v4 == -1) {
            *(s32 *)v2 = *(s32 *)a2;
        } else {
            v5 = g_009cf7a0;
            v8 = g_00ae23d0 + v4 * 107;
            v6 = *(s32 *)g_009cf79c;
            if (v8 != 0) {
                v7 = *(s32 *)v8;
                if (v7 == v6 || v7 == v5 || v7 == g_009cf7a4 || v7 == g_009cf7a8 || v7 == g_009cf7ac || v7 == g_009cf790 || v7 == g_009cf8a0 || v7 == g_009cf78c || v7 == g_009cf964) {
                    *(s32 *)(*(s32 *)(self + 8) + v3 * 4) = *(s32 *)a2;
                    return;
                }
            }
            v1 = *(s32 *)a2;
            if (v1 != v6 && v1 != v5 && v1 != g_009cf7a4 && v1 != g_009cf7a8 && v1 != g_009cf7ac && v1 != g_009cf790 && v1 != g_009cf8a0 && v1 != g_009cf78c && v1 != g_009cf964) {
                *(s32 *)v2 = v1;
                if (g_00b67a44 != 0) {
                    ((T *)g_00b67a44)->fn_006a3770(fn_0053b3d0(a1), 1);
                }
                return;
            }
            *(s32 *)(*(s32 *)(self + 8) + v3 * 4) = v4;
            *(s32 *)(*(s32 *)(self + 4) + *(s32 *)a1 * 110 + 4) = *(s32 *)a2;
        }
        if (g_00b67a44 != 0) {
            ((T *)g_00b67a44)->fn_006a3770(fn_0053b3d0(a1), 1);
            return;
        }
    }
}
