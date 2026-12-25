#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00775790(s32);
    u32 fn_00897990(s32, s8, s8, s32);
    s32 fn_008982b0(s32, s32);
};

u32 T::fn_00897990(s32 a1, s8 a2, s8 a3, s32 a4)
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
    s32 v9;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1445);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 4) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1453);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 < 0 || a3 > 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1461);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = ((T *)self)->fn_008982b0(a1, a4);
    if (v6 != -1) {
        v5 = v6 * 145;
        v3 = a3 * 4 + a2 * 8;
        v4 = *(s32 *)(self + 1537) + v5;
        v2 = *(s32 *)(v4 + v3 + 94);
        v9 = v4 + v3 + 94;
        if (v2 > *(s32 *)g_00ae2364 + 1325) {
            *(s32 *)v9 = -1;
            return 0;
        }
        if (v2 > -1) {
            v8 = *(s32 *)g_00ae23bc;
            v1 = v2 * 110;
            if (*(s32 *)(v8 + v1 + 97) == 0) {
                *(s32 *)v9 = -1;
                return 0;
            }
            if (*(s32 *)(v8 + v1 + 57) != a1) {
                if (fn_0053b900(a1) == 0) {
                    v7 = ((T *)g_00b74318)->fn_00775790(a1);
                    if (v7 == 0) {
                        *(s32 *)(*(s32 *)(self + 1537) + v5 + v3 + 94) = -1;
                        return v7;
                    }
                }
            }
            return *(s32 *)g_00ae23bc + v1;
        }
        goto L26_l;
    }
    goto L26_l;
L26_l:;
    ;
    return 0;
}
