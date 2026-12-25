#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00897bb0(s32, s8, s8, s32, s32);
    s32 fn_008982b0(s32, s32);
};

u32 T::fn_00897bb0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1541);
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
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1549);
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
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1557);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = ((T *)self)->fn_008982b0(a1, a5);
    if (v3 != -1) {
        if (a4 != 0) {
            *(s32 *)(*(s32 *)(self + 1537) + a3 * 4 + a2 * 8 + v3 * 145 + 94) = *(s32 *)a4;
            return 1;
        }
        v5 = a2 * 2;
        v8 = a3 * 4 + v5 * 4;
        v2 = v3 * 145;
        *(s32 *)(v2 + v8 + *(s32 *)(self + 1537) + 94) = -1;
        if (a3 < 1) {
            v6 = a3 + 1;
            if (v6 < 2) {
                v7 = *(s32 *)(self + 1537);
                do {
                    if (*(s32 *)(v2 + v6 * 4 + v5 * 4 + v7 + 94) > -1) {
                        v4 = v6 * 4 + v5 * 4;
                        v1 = v4 + v2;
                        *(s32 *)(v2 + v7 + v8 + 94) = *(s32 *)(v4 + v2 + v7 + 94);
                        *(s32 *)(v1 + *(s32 *)(self + 1537) + 94) = -1;
                        goto L16_l;
                    }
                    v6 = v6 + 1;
                } while (v6 < 2);
            }
        }
    L16_l:;
        ;
        return 1;
    }
    goto L25_l;
L25_l:;
    ;
    return 0;
}
