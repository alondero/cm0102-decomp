#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005fd480(s32);
    s32 fn_005fd6b0(s32, s32);
    s32 fn_005fe040(s32);
};

u32 fn_00600a50(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        while (a1 != 0) {
            if (a4 == 0) {
                a4 = *(s32 *)(a1 + 207);
            }
            v4 = *(s32 *)(a1 + 207);
            if (v4 != 0 && a4 == v4 && *(s32 *)a4 >= *(s32 *)g_00ae2364 - 16) {
                if (a2 == 0) {
                    if (((T *)*(s32 *)g_00b63c98)->fn_005fe040(a4) != 0) {
                        goto L23_l;
                    }
                    v1 = *(s32 *)g_00b63c98;
                    v3 = a4;
                    if (a4 == 0) {
                        v3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
                        if (v3 == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 999);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            goto L15_l;
                        }
                    }
                    v2 = *(s32 *)v3 - *(s32 *)g_00ae2364 + 16;
                    if (v2 >= 0 && v2 <= *(s32 *)(v1 + 4) - 1 && *(s32 *)(v2 * 0xa6ef + *(s32 *)v1 + 0x9a01) != 0) {
                        goto L23_l;
                    }
                }
            L15_l:;
                ;
                if (fn_0053b900(a1) != 0) {
                    if (a5 != 0 || a3 != 0 || ((T *)*(s32 *)g_00b63c98)->fn_005fd6b0(a4, 0) != 0) {
                        goto L27_l;
                    }
                } else {
                    if (a5 != 0 || a3 != 0 || ((T *)*(s32 *)g_00b63c98)->fn_005fd480(a4) != 0) {
                        goto L27_l;
                    }
                }
            }
        L23_l:;
            ;
            if (fn_005409b0(a1) == 0) {
                goto L26_l;
            }
            a3 = 0;
            a1 = fn_0053b3d0(*(s32 *)(a1 + 83));
        }
        goto L25_l;
    L27_l:;
        ;
        return 1;
    }
L25_l:;
    ;
    {
        u8 file_name_2[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_2, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 2826);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
L26_l:;
    ;
    return 0;
}
