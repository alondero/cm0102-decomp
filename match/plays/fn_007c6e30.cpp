#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    s32 fn_007c3e40(s32, s32);
    u32 fn_007c6e30(s32, s32);
};

u32 T::fn_007c6e30(s32 a1, s32 a2)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = 0;
    v1 = 1971;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x133f);
            a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0xffff;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1347);
            a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0xffff;
    }
    if (*(s32 *)a1 < *(s32 *)g_00ae2364) {
        if (*(s32 *)(a1 + 57) == a2) {
            return 0;
        }
        if (*(s32 *)(a1 + 97) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x135f);
                a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0xffff;
        }
        v4 = ((T *)g_00b74350)->fn_007c3e40(a1, (u32)&(*(s32 *)(whole_frame + 4)));
        if (v4 != 0) {
            v6 = *&(*(s32 *)(whole_frame + 4));
            v3 = v4 + 215;
            while (1) {
                if (v7 < v6) {
                    v5 = *(s32 *)(v3 + 2);
                    if (v5 >= 0 && v5 == *(s32 *)a2) {
                        v2 = *(u16 *)v3;
                        if (v2 > v1) {
                            v1 = v2;
                        }
                    }
                    v7 = v7 + 6;
                    v3 = v3 + 258;
                } else {
                    break;
                }
            }
        }
        a1 = fn_009452ca(v4);
        if (v1 != 1971) {
            return (u16)g_00ae2c92 - v1;
        }
        goto L8_l;
    }
L8_l:;
    ;
    return 0xffff;
}
