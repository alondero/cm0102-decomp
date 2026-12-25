#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00782b70(s32, s32, s32, s32);
    u32 fn_00787140(s32, s32, s32);
    s16 fn_007fffa0(s32);
};

u32 T::fn_00787140(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v7 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2358);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2360);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v10 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v10 < 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x236b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v11 = *(s32 *)(self + 8);
    v9 = v10 * 12 + v11;
    v8 = v9;
    if (*(s32 *)v9 != -1) {
        do {
            v6 = *(s32 *)v8 * 223 + v7 * 223 + *(s32 *)self;
            if (*(s32 *)(v6 + 214) == a2 && *(s32 *)(v6 + 218) == 0) {
                if (((T *)v6)->fn_00782b70(a1, (u32)g_00de1f64, 2000, (u32)&(*(s32 *)(whole_frame + 4))) == 2) {
                } else {
                    *(s32 *)(v6 + 218) = 1;
                    *(s32 *)(v8 + 8) -= 1;
                    break;
                }
            }
            v7 = v7 + 1;
        } while (v7 < 100);
        if (v6 != 0) {
            if (a3 != 0) {
                v5 = ((T *)(u32)g_00b74450)->fn_007fffa0(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768));
                v1 = 0;
                do {
                    v3 = *(s32 *)g_00ae23bc;
                    v4 = *(s32 *)g_00ae2364 * 110 - v1 * 110 - 110;
                    v2 = v4 + v3;
                    if (*(s8 *)(v4 + v3 + 95) == 1 && v2 != a1 && ((T *)(u32)g_00b74450)->fn_007fffa0(v2) == v5) {
                        ((T *)self)->fn_00787140(v2, a2, 0);
                    }
                    v1 = v1 + 1;
                } while (v1 < 16);
            }
            return 1;
        }
        goto L10_l;
    }
    goto L10_l;
L10_l:;
    ;
    return 0;
}
