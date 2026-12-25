#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s8 fn_00785670();
    void fn_00786010(s32);
    u32 fn_00786960(s32, s32, s8);
};

u32 T::fn_00786960(s32 a1, s32 a2, s8 a3)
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
    s32 v10;
    s32 v11;
    s32 v12;
    v1 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x21fa);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v4 < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2205);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = *(s32 *)(self + 8);
    v3 = v4 * 12 + v5;
    v2 = v3;
    if (*(s32 *)v3 == -1) {
        return 0;
    }
    v6 = *(s32 *)(v2 + 4) - 1;
    while (1) {
        v7 = *(s32 *)v2;
        if (v6 < v7) {
            v6 = v7 + 99;
        }
        v12 = *(s32 *)self;
        v10 = v6 * 223;
        v11 = v10 + v12;
        if (*(s32 *)(v10 + v12 + 214) != 0) {
            if (a3 == 0 || ((T *)v11)->fn_00785670() == a3) {
                if (v1 == 0) {
                    v1 = fn_00944e46(0x571c);
                    if (v1 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x222a);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                    *(s32 *)a2 = 0;
                }
                v9 = *(s32 *)a2;
                v8 = v9 * 223 + v1;
                *(s32 *)a2 = v9 + 1;
                ((T *)v8)->fn_00786010(v10 + *(s32 *)self);
            }
            v6 = v6 - 1;
            if (v6 != *(s32 *)(v2 + 4) - 1) {
            } else {
                break;
            }
        } else {
            break;
        }
    }
    return v1;
}
